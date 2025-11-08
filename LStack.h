#pragma once
#include <forward_list>
#include <stdexcept>

template <typename T>
class LStack {
private:
    std::forward_list<T> list;  // tope = front()
    std::size_t count = 0;

public:
    LStack() = default;

    // Push O(1)
    void Push(const T& value) noexcept {
        list.push_front(value);
        ++count;
    }

    // Pop O(1) — regresa T (requerimiento del examen)
    T Pop() {
        if (count == 0) {
            throw std::out_of_range("stack vacia");
        }
        T top = list.front();
        list.pop_front();
        --count;
        return top;
    }

    // Mirar el tope sin quitar
    T Peek() const {
        if (count == 0) {
            throw std::out_of_range("stack vacia");
        }
        return list.front();
    }

    // Nombre que el profe conoce en su stack de clase: Count
    std::size_t Count() const noexcept { return count; }
};

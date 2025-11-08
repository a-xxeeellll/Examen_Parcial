#pragma once
#include "SentinelLinkedList.h"

template <typename T>
class LQueue {
private:
    SentinelLinkedList<T> data;   // almacén O(1) en ambos extremos

public:
    explicit LQueue() = default;

    // Igual a la clase: el profe espera este nombre y retorno
    int GetCount() const { return data.GetCount(); }

    // Entra por atrás en O(1)
    void Enqueue(const T& value) {
        data.Append(value);
    }

    // Sale por el frente en O(1)
    T Dequeue() {
        return data.PopFront();
    }

    // Solo mirar el primero (sin retirar)
    T Front() {
        return data.Front();
    }
};

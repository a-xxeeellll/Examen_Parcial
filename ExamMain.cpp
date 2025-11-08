#include <iostream>
#include "SentinelLinkedList.h"
#include "LQueue.h"
#include "LStack.h"
#include "Figuras.h"

using std::cout;
using std::string;

int main() {
    // ========== LISTA con centinela ==========
    cout << "==Prueba Lista==\n";
    SentinelLinkedList<int> lst;
    lst.PushFront(7);
    lst.PushFront(4);
    lst.PushFront(1);
    cout << "Front -> " << lst.Front() << "\n";       // 1
    cout << "PopFront -> " << lst.PopFront() << "\n"; // 1
    cout << "Front -> " << lst.Front() << "\n\n";     // 4

    // ========== COLA (LQueue) ==========
    cout << "== Prueba Queue==\n";
    LQueue<string> q;
    q.Enqueue("uno");
    q.Enqueue("dos");
    q.Enqueue("tres");
    cout << "Front q -> " << q.Front() << "\n";       // uno
    cout << "Dequeue -> " << q.Dequeue() << "\n";     // uno
    cout << "Count   -> " << q.GetCount() << "\n\n";  // 2

    // ========== PILA (LStack) ==========
    cout << "== Prueba Stack ==\n";
    LStack<double> st;
    st.Push(10.0);
    st.Push(20.5);
    st.Push(30.5);
    cout << "Peek  -> " << st.Peek() << "\n";         // 30.5
    cout << "Pop   -> " << st.Pop() << "\n";          // 30.5
    cout << "Count -> " << st.Count() << "\n\n";      // 2

    // ========== FIGURAS ==========
    using namespace axel;

    cout << "== Prueba Figuras ==\n";
    Circulo c(2.0f);
    cout << "Circulo A=" << c.CalcularArea()
         << " P=" << c.CalcularPerimetro() << "\n";

    Cuadrado sq(3.0f);
    cout << "Cuadrado A=" << sq.CalcularArea()
         << " P=" << sq.CalcularPerimetro() << "\n";

    FiguraNLados hex(6, 2.0f);
    cout << "Hexagono A=" << hex.CalcularArea()
         << " P=" << hex.CalcularPerimetro() << "\n";

    Cubo cb(2.0f);
    cout << "Cubo Surface=" << cb.Surface()
         << " Vol=" << cb.Volumen()
         << " P=" << cb.CalcularPerimetro() << "\n";

    float segs[] = { 1.2f, 2.3f, 3.4f };
    Figura* myLine = new Linea(segs, 3); // probar vía puntero a Figura
    cout << "Linea P=" << myLine->CalcularPerimetro()
         << " A=" << myLine->CalcularArea() << "\n";
    delete myLine;

    return 0;
}

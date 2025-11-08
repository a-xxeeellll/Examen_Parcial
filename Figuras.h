#pragma once
#include <string>
#include <cmath>
#include <stdexcept>

namespace axel {
    // Usamos una constante propia en vez de M_PI (que a veces no existe en Windows)
    constexpr float kPi = 3.14159265358979323846f;

    class Figura {
    protected:
        std::string nombre;

    public:
        explicit Figura(const std::string& name) : nombre(name) {}
        virtual ~Figura() = default;

        virtual float CalcularArea() const = 0;
        virtual float CalcularPerimetro() const = 0;
        const std::string& ObtenerNombreDeFigura() const { return nombre; }
    };

    class Circulo : public Figura {
        float radio;
    public:
        explicit Circulo(float r) : Figura("Circulo"), radio(r) {}
        float CalcularArea() const override { return kPi * radio * radio; }
        float CalcularPerimetro() const override { return 2.0f * kPi * radio; }
    };

    class Cuadrado : public Figura {
    protected:
        float lado;
    public:
        explicit Cuadrado(float l) : Figura("Cuadrado"), lado(l) {}
        float CalcularArea() const override { return lado * lado; }
        float CalcularPerimetro() const override { return 4.0f * lado; }
        float Lado() const { return lado; }
    };

    class FiguraNLados : public Figura {
        int n;
        float lado;
    public:
        FiguraNLados(int nLados, float s) : Figura("FiguraNLados"), n(nLados), lado(s) {}
        float CalcularArea() const override {
            // Área polígono regular: A = (n * s^2) / (4 * tan(pi/n))
            return (n * lado * lado) / (4.0f * std::tan(kPi / static_cast<float>(n)));
        }
        float CalcularPerimetro() const override { return n * lado; }
    };

    // Hereda de Cuadrado; el profe pide área, perímetro, surface (= área total) y volumen
    class Cubo : public Cuadrado {
    public:
        explicit Cubo(float l) : Cuadrado(l) { nombre = "Cubo"; }
        float CalcularArea() const override { return 6.0f * lado * lado; } // Surface total
        float CalcularPerimetro() const override { return 12.0f * lado; }  // 12 aristas
        float Surface() const { return CalcularArea(); }
        float Volumen() const { return lado * lado * lado; }
    };

    class Linea : public Figura {
        float* segmentos = nullptr;
        int tam = 0;
    public:
        Linea(const float* arr, int n) : Figura("Linea"), tam(n) {
            if (n > 0) {
                segmentos = new float[n];
                for (int i = 0; i < n; ++i) segmentos[i] = arr[i];
            }
        }
        ~Linea() override { delete[] segmentos; }

        float CalcularArea() const override { return 0.0f; }
        float CalcularPerimetro() const override {
            float s = 0.0f;
            for (int i = 0; i < tam; ++i) s += segmentos[i];
            return s;
        }
    };
} // namespace axel

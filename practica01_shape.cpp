// practica01_shape.cpp
//Ronalrd07 06set25 14:10
#include <iostream>     // Para entrada/salida (cout)
#include <vector>       // Para usar contenedor vector
#include <memory>       // Para smart pointers (unique_ptr, make_unique)
#include <cmath>        // Para constante M_PI
using namespace std;    // Para evitar escribir std:: antes de cada elemento
// Clase base abstracta que define la interfaz común para todas las formas
struct Shape {
    virtual ~Shape() = default;  // Destructor virtual por defecto
    virtual double area() const = 0;  // Función virtual pura para calcular área
    virtual double perimeter() const = 0; // Función virtual pura para calcular perímetro
};
// Clase derivada que representa un rectángulo
class Rectangle : public Shape {
    double w_, h_;  // Atributos privados: ancho y alto
public:
    Rectangle(double w, double h) : w_(w), h_(h) {} // Constructor con lista de inicialización
    
    double area() const override { // Implementa el cálculo del área
        return w_ * h_;   // Área = ancho × alto
    }
    
    double perimeter() const override {  // Implementa el cálculo del perímetro
        return 2 * (w_ + h_);  // Perímetro = 2 × (ancho + alto)
    }
};
// Clase derivada que representa un círculo
class Circle : public Shape {
    double r_;   // Atributo privado: radio
public:
    explicit Circle(double r) : r_(r) {} // Constructor explícito con lista de inicialización
    
    double area() const override {  // Implementa el cálculo del área
        return M_PI * r_ * r_;   // Área = π × radio²
    }
    
    double perimeter() const override { // Implementa el cálculo del perímetro
        return 2 * M_PI * r_;   // Perímetro = 2 × π × radio
    }
};
int main() {
    // Vector de punteros inteligentes a objetos Shape
    vector<unique_ptr<Shape>> shapes;
    
    // Agrega un rectángulo de 4.0 × 3.0 al vector
    shapes.emplace_back(make_unique<Rectangle>(4.0, 3.0));
    
    // Agrega un círculo de radio 2.5 al vector
    shapes.emplace_back(make_unique<Circle>(2.5));
    
    // Itera sobre todas las formas y muestra área y perímetro
    for (const auto& s : shapes) {
        cout << "A=" << s->area() << " | P=" << s->perimeter() << '\n';
    }
    return 0; // Indica terminación exitosa del programa
}

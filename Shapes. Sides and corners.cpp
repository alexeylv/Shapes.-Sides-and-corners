// Shapes. Sides and corners.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// Базовый класс Figure
class Figure {
protected:
    string name;

public:
    Figure(const string& figureName) : name(figureName) {}

    const string& get_name() const {
        return name;
    }

    virtual void print_info() const = 0;
};

// Класс Triangle (треугольник)
class Triangle : public Figure {
protected:
    double a, b, c;  // длины сторон
    double A, B, C;    // углы

public:
    Triangle(double a, double b, double c, double A, double B, double C)
        : Figure("Треугольник"), a(a), b(b), c(c), A(A), B(B), C(C) {
    }

    double get_a() const { return a; }
    double get_b() const { return b; }
    double get_c() const { return c; }
    double get_A() const { return A; }
    double get_B() const { return B; }
    double get_C() const { return C; }

    void print_info() const override {
        cout << get_name() << ":" << endl;
        cout << "Стороны: a=" << a << " b=" << b << " c=" << c << endl;
        cout << "Углы: A=" << A << " B=" << B << " C=" << C << endl << endl;
    }
};

// Прямоугольный треугольник (угол C = 90)
class RightTriangle : public Triangle {
public:
    RightTriangle(double a, double b, double c, double A, double B)
        : Triangle(a, b, c, A, B, 90.0) {
        name = "Прямоугольный треугольник";
    }
};

// Равнобедренный треугольник (a == c, A == C)
class IsoscelesTriangle : public Triangle {
public:
    IsoscelesTriangle(double a, double b, double A, double B)
        : Triangle(a, b, a, A, B, A) {
        name = "Равнобедренный треугольник";
    }
};

// Равносторонний треугольник (все стороны равны, все углы = 60)
class EquilateralTriangle : public Triangle {
public:
    EquilateralTriangle(double side)
        : Triangle(side, side, side, 60.0, 60.0, 60.0) {
        name = "Равносторонний треугольник";
    }
};

// Класс Quadrangle (четырёхугольник)
class Quadrangle : public Figure {
protected:
    double a, b, c, d;  // длины сторон
    double A, B, C, D;    // углы

public:
    Quadrangle(double a, double b, double c, double d, double A, double B, double C, double D)
        : Figure("Четырёхугольник"), a(a), b(b), c(c), d(d), A(A), B(B), C(C), D(D) {
    }

    double get_a() const { return a; }
    double get_b() const { return b; }
    double get_c() const { return c; }
    double get_d() const { return d; }
    double get_A() const { return A; }
    double get_B() const { return B; }
    double get_C() const { return C; }
    double get_D() const { return D; }

    void print_info() const override {
        cout << get_name() << ":" << endl;
        cout << "Стороны: a=" << a << " b=" << b << " c=" << c << " d=" << d << endl;
        cout << "Углы: A=" << A << " B=" << B << " C=" << C << " D=" << D << endl << endl;
    }
};

// Параллелограмм (a==c, b==d, A==C, B==D)
class Parallelogram : public Quadrangle {
public:
    Parallelogram(double a, double b, double A, double B)
        : Quadrangle(a, b, a, b, A, B, A, B) {
        name = "Параллелограмм";
    }
};

// Прямоугольник (a==c, b==d, все углы 90)
class Rectangle : public Parallelogram {
public:
    Rectangle(double a, double b)
        : Parallelogram(a, b, 90.0, 90.0) {
        name = "Прямоугольник";
    }
};

// Ромб (все стороны равны, A==C, B==D)
class Rhombus : public Parallelogram {
public:
    Rhombus(double side, double A, double B)
        : Parallelogram(side, side, A, B) {
        name = "Ромб";
    }
};

// Квадрат (все стороны равны, все углы 90) — наследуем от Rectangle
class Square : public Rectangle {
public:
    Square(double side)
        : Rectangle(side, side) {
        name = "Квадрат";
    }
};

// Функция для вывода информации о фигуре
void print_info(const Figure* figure) {
    figure->print_info();
}

// Основная функция программы
int main() {

    setlocale(LC_ALL, "Rus");  // Для корректного отображения кириллицы

    // Создаём экземпляры всех фигур
    Triangle triangle(10, 20, 30, 50, 60, 70);
    RightTriangle rightTriangle(10, 20, 30, 50, 60);
    IsoscelesTriangle isoscelesTriangle(10, 20, 50, 60);
    EquilateralTriangle equilateralTriangle(30);

    Quadrangle quadrangle(10, 20, 30, 40, 50, 60, 70, 80);
    Rectangle rectangle(10, 20);
    Square square(20);
    Parallelogram parallelogram(20, 30, 30, 40);
    Rhombus rhombus(30, 30, 40);

    // Выводим информацию о каждой фигуре
    print_info(&triangle);
    print_info(&rightTriangle);
    print_info(&isoscelesTriangle);
    print_info(&equilateralTriangle);
    print_info(&quadrangle);
    print_info(&rectangle);
    print_info(&square);
    print_info(&parallelogram);
    print_info(&rhombus);

    return 0;
}

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.

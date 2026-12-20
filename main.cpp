#define _USE_MATH_DEFINES
#include <iostream>
#include <cmath>
#include <windows.h>

using namespace std;

class Figure {
public:
    virtual double volume() = 0;
    virtual ~Figure() {}
};

class Parallelepiped : public Figure {
private:
    double a, b, c;

public:
    Parallelepiped(double a, double b, double c) {
        this->a = a;
        this->b = b;
        this->c = c;
    }

    double volume() override {
        return a * b * c;
    }
};

class Pyramid : public Figure {
private:
    double a, b, h;

public:
    Pyramid(double a, double b, double h) {
        this->a = a;
        this->b = b;
        this->h = h;
    }

    double volume() override {
        return (a * b * h) / 3.0;
    }
};

class Tetrahedron : public Figure {
private:
    double a;

public:
    Tetrahedron(double a) {
        this->a = a;
    }

    double volume() override {
        return (a * a * a * sqrt(2.0)) / 12.0;
    }
};

class Sphere : public Figure {
private:
    double r;

public:
    Sphere(double r) {
        this->r = r;
    }

    double volume() override {
        return (4.0 * M_PI * r * r * r) / 3.0;
    }
};

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    Figure* ptr = nullptr;
    int choice;

    cout << "Оберiть фiгуру для обчислення об'єму:\n";
    cout << "1 - Прямокутний паралелепiпед\n";
    cout << "2 - Пiрамiда (прямокутна основа)\n";
    cout << "3 - Тетраедр\n";
    cout << "4 - Куля\n";
    cout << "Ваш вибiр: ";
    cin >> choice;

    switch (choice) {
    case 1: {
        double a, b, c;
        cout << "Введiть ребро a: ";
        cin >> a;
        cout << "Введiть ребро b: ";
        cin >> b;
        cout << "Введiть ребро c: ";
        cin >> c;

        if (a <= 0 || b <= 0 || c <= 0) {
            cout << "Значення мають бути додатними!\n";
            return 1;
        }

        ptr = new Parallelepiped(a, b, c);
        cout << "Об'єм паралелепiпеда: " << ptr->volume() << endl;
        break;
    }

    case 2: {
        double a, b, h;
        cout << "Введiть сторону основи a: ";
        cin >> a;
        cout << "Введiть сторону основи b: ";
        cin >> b;
        cout << "Введiть висоту h: ";
        cin >> h;

        if (a <= 0 || b <= 0 || h <= 0) {
            cout << "Значення мають бути додатними!\n";
            return 1;
        }

        ptr = new Pyramid(a, b, h);
        cout << "Об'єм пiрамiди: " << ptr->volume() << endl;
        break;
    }

    case 3: {
        double a;
        cout << "Введiть довжину ребра a: ";
        cin >> a;

        if (a <= 0) {
            cout << "Значення має бути додатним!\n";
            return 1;
        }

        ptr = new Tetrahedron(a);
        cout << "Об'єм тетраедра: " << ptr->volume() << endl;
        break;
    }

    case 4: {
        double r;
        cout << "Введiть радiус r: ";
        cin >> r;

        if (r <= 0) {
            cout << "Значення має бути додатним!\n";
            return 1;
        }

        ptr = new Sphere(r);
        cout << "Об'єм кулi: " << ptr->volume() << endl;
        break;
    }

    default:
        cout << "Неправильний вибiр фiгури!\n";
        return 1;
    }

    delete ptr;
    return 0;
}
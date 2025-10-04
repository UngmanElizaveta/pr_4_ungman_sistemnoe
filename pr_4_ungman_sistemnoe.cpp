// pr_4_ungman_sistemnoe.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include<stdio.h>
#include<conio.h>
#include<math.h>
#include <cmath>




int main(void)
{
    setlocale(0, "rus");
    //1
    #define t 3
    #define z cos(t)/sin(t) + 2
    #define y 4
    #define e 2.71828
    #define x  8*z / ((pow(e,t) + 2) - y*y)

    std::cout << "значение функции первого задания x= ";
    printf("%f\t\n", x);
    
   // getch();

    //2
    #undef x 
    #define x -0.85
    #undef y 
    #define y 1.25
    #define b (pow(y,x) + cbrt(fabs(x)+fabs(y)+pow(e,x)))
    #define z (sqrt(fabs(20*x))/(x*x + pow(y,3)))
    std::cout << "значение функции второго задания b= ";
    printf("%f\t\n z= ", b);
    printf("%f\t\n", z);

    //3
    double cos(double x1);
    double sin(double x1);
    double sqrt(double x1);
    double a, zz;
    double pi = 3.14159265358979323846;
    std::cout << "введите угол а\n";
    std::cin >> a;
    zz = 2 * sqrt(2*cos(a) * sin(pi / 4 + 2 * a));
    std::cout << "значение функции третьего задания z= ";
    printf("%f\t\n ", zz);

    return 0;
}



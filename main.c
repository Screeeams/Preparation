 #include "circle.h"
 #include <stdlib.h>
 #include <stdio.h>
 #include <locale.h>
 #include <windows.h>
 int main(){
    // Настройка русской локализации
     SetConsoleOutputCP(65001);
     SetConsoleCP(65001);
    // Объявление основных переменных и массива структур
    Circle arr[50];
    int n = 0; //счетчик
    int max; // пороговое значение радиуса
    // Работа программы
    printf("Введите порогое значение радиуса");
    scanf("%d", &max); 
        ReadEventsFromFile("data.txt", arr, &n); //Чтение характеристик круга из файла data.txt
    puts("Вывод всех кругов:");
        PrintCircles(arr, n);
    puts("Сортировка массива структур Circles:");
        SortEvents(arr, n);
        PrintCircles(arr, n);
    puts("Массив структур отфильтрованный по радиусу:");
        FilterEvents(arr, &n, max);
        return 0;
 }
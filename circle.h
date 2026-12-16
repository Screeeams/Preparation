#ifndef CIRCLE_H
#define CIRCLE_H

#include <stdio.h>

typedef struct {
    char name[20];
    int X;
    int Y;
    int radius;
} Circle;

void ReadEventsFromFile(const char *filename, Circle *circles, int *numCircles);
void PrintCircles(const Circle *circles, int numCircles);
void SortEvents(Circle *circles, int numCircles);
void FilterEvents(Circle *circles, int *numCircles, int MAX);
#endif          
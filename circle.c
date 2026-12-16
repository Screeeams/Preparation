#include "circle.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#include <math.h>

void ReadEventsFromFile(const char *filename, Circle *circle, int *numCircles){
    int count = 0;
    *numCircles = 0;
  FILE *f = fopen(filename, "r");
  if (f == NULL) {
    return;
  }
  while(count < 50 && fscanf(f, "%19s %d %d %d", circle[count].name, &circle[count].X, &circle[count].Y, &circle[count].radius) == 4){
        count++;
        *numCircles = count;
  }
  fclose(f);
}

void PrintCircles(const Circle *circles, int numCircles){
    for(int i = 0; i < numCircles; i++)
    printf("%19s %d %d %d\n", circles[i].name, circles[i].X, circles[i].Y, circles[i].radius);
}

void SortEvents(Circle *circles, int numCircles){
    Circle temp;
    for(int i = 0; i < numCircles; i++){
        for(int j = 0; j < numCircles - 1; j++){
            if(circles[j].radius > circles[j + 1].radius){
                temp = circles[j];
                circles[j] = circles[j + 1];
                circles[j + 1] = temp;
            }
        }
    }
}

void FilterEvents(Circle *circles, int *numCircles, int MAX){
    int found = 0;
    for(int i = 0; i < *numCircles; i++){
            if(circles[i].radius > MAX){
                printf("%19s %d %d %d\n", circles[i].name, circles[i].X, circles[i].Y, circles[i].radius);
                found++;
            }
        }
            if(found == 0){
            puts("Ни один круг не попал под условие");
            }
}

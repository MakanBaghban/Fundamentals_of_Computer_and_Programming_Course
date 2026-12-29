#include <iostream>
#include <cmath>
#include <cstring>
using namespace std;

struct Station{
 char name[100];
 int x;
 int y;
 int Distance;
 };

int main (){
 Station station[100];
 int i, j, myX, myY, num, min = 10000;
 Station temp;
 cin >> num;

 for (i = 0; i < num; i++) {
  scanf("%s %d,%d", station[i].name, &station[i].x, &station[i].y);
 }
 scanf("%d,%d", &myX, &myY);

 for (i = 0; i< num; i++) {
  for (j = i + 1; j<num; j++) {
   if (strcmp(station[i].name, station[j].name)>0) {
    temp = station[i];
    station[i] = station[j];
    station[j] = temp;
   }
  }
 }
 for (i = 0; i<num; i++) {
  station[i].Distance = (int)sqrt(pow((station[i].x - myX), 2) + pow((station[i].y - myY), 2));
 }
 for (i = 0; i<num; i++) {
  if (station[i].Distance <= min)
   min = station[i].Distance;
  else continue;
 }
 cout << "The nearest station(s) to you:" << endl;
 for (i = 0; i<num; i++) {
  if (station[i].Distance == min)
   printf("%s at (%d, %d)\n", station[i].name, station[i].x, station[i].y);
  else continue;
 }
 printf("about %d meters away from you", min);
 return 0;
}

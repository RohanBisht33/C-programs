#include<stdio.h>
#define pi 3.14
#define yey(r) float area;\
  area=pi*r*r;\
  printf("area of circle is %f",area);
void main()
{ 
  float r;
  printf("enter radius");
  scanf("%d",&r);
  yey(r);
}
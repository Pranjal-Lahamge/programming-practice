#include<iostream>
#include<graphics.h>
using namespace std;

void seed_fill(int x, int y,int boundary_color , int fill_color)
{
  int current;
  current = getpixel(x,y);
  if(current!=boundary_color && current!=fill_color)
  {
    putpixel(x,y,fill_color);

    seed_fill(x+1,y,boundary_color,fill_color);
    seed_fill(x-1,y,boundary_color,fill_color);
    seed_fill(x,y+1,boundary_color,fill_color);
    seed_fill(x,y-1,boundary_color,fill_color);
  }
}

int main()
{
    int gd=DETECT,gm;
    initgraph(&gd,&gm,NULL);
    
    setcolor(RED);

line(100,100,300,100);
line(300,100,200,300);
line(200,300,100,100);

seed_fill(200,150,RED,YELLOW);

    delay(10000);
    closegraph();

    return 0;
}
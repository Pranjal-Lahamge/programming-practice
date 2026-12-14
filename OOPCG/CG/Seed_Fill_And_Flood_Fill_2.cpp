#include<iostream>
#include<graphics.h>
using namespace std;

void seedfill(int x,int y ,int fill_color,int boundary_color)
{
   int current_color=getpixel(x,y);
    if(current_color!=fill_color && current_color!=boundary_color)
    {
        putpixel(x,y,fill_color);
        seedfill(x+1,y,fill_color,boundary_color);
        seedfill(x-1,y,fill_color,boundary_color);
        seedfill(x,y+1,fill_color,boundary_color);
        seedfill(x,y-1,fill_color,boundary_color);
    }
}

void floodfill(int x, int y, int fill_color,int old_color)
{
    int current_color=getpixel(x,y);
    if(current_color==old_color)
    {
        putpixel(x,y,fill_color);
        floodfill(x+1,y,fill_color,old_color);
        floodfill(x-1,y,fill_color,old_color);
        floodfill(x,y+1,fill_color,old_color);
        floodfill(x,y-1,fill_color,old_color);
    }

}


int main()
{
    int x,y;
    
    int n,points[50];

    cout<<"enetr the number of points";
    cin>>n;

    cout<<"enetr the points\n";

    int i;
    for (i=0;i<n;i++)
    {
        cin>>points[2*i]>>points[2*i+1];

    }

    
     points[2*i]=points[0];
     points[2*i+1]=points[1];

     int gd,gm;
    gd=DETECT;
    initgraph(&gd,&gm,NULL);


    setcolor(YELLOW);
    drawpoly(n+1,points);


    seedfill(300,300,RED,YELLOW);

    floodfill(300,300,BLUE,RED);

    delay(100000);
    closegraph();
    return 0;

}
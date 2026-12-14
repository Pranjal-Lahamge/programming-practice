#include <iostream>
#include <graphics.h>
#include<math.h>
using namespace std;


void dda(int x1,int y1,int x2, int y2)
{
    float xinc , yinc;
    int steps;
    float x=x1;
    float y=y1;
    int dx,dy;
    dx=x2-x1;
    dy=y2-y1;
    if(abs(dx)>abs(dy))
    {
        steps=abs(dx);
    }
    else
    {
        steps=abs(dy);
    }
    xinc=dx/(float)steps;
    yinc=dy/(float)steps;
    for(int i=0;i<=steps;i++)
    {
        x+=xinc;
        y+=yinc;
        putpixel(round(x),round(y),RED);
    }

}

void bresenham(int xc, int yc , int r)
{
    int x,y;
    int pk=3-2*r;
    y=r;
    x=0;
    while(x<=y)
    {
      if(pk<0)
      {
        pk+=(4*x)+6;
        x++;
      }
      else
      {
        pk+=(4*(x-y))+10;
        x++;
        y--;
      }
      
      
      putpixel(xc+x,yc+y,RED);
      putpixel(xc+x,yc-y,RED);
      putpixel(xc-x,yc+y,RED);
      putpixel(xc-x,yc-y,RED);
      putpixel(xc+y,yc+x,RED);
      putpixel(xc+y,yc-x,RED);
      putpixel(xc-y,yc+x,RED);
      putpixel(xc-y,yc-x,RED);
      


    }
}

int main()
{   
    int x1,x2,x3,y1,y2,y3;

    cout<<"Enter the coordinates x1,x2,x3 and y1,y2,y3\n";
    cin>>x1>>x2>>x3>>y1>>y2>>y3;

    int gd,gm;
    gd=DETECT;

    initgraph(&gd,&gm,NULL);
     
    dda(x1,y1,x2,y2);
    dda(x2,y2,x3,y3);
    dda(x3,y3,x1,y1);

    bresenham(240,200,60);
    bresenham(240,200,100);

    delay(10000);
    closegraph();

    return 0;
}


/*output

Enter the coordinates x1,x2,x3 and y1,y2,y3
120
360
240
150
150
300

some changes needed*/
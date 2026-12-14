#include<iostream>
#include<graphics.h>
#include<cmath>
using namespace std;

void DDA(float x1, float y1, float x2, float y2 )
{ 
  float dx, dy;
  dx=x2-x1;
  dy=y2-y1;
  float x=x1,y=y1;

  int steps;

  if(abs(dx)>abs(dy))
  {
     steps=abs(dx);
  }

  else
{
  steps=abs(dy);
}
  float xinc,yinc;
  xinc=dx/(float)steps;
  yinc=dy/(float)steps;

  for(int i=0; i<steps; i++)
  {
    x+=xinc;
    y+=yinc;

    putpixel(round(x),round(y),YELLOW);
  }
}

void bresenham(int xc,int yc , int r)
{
   int p,x,y;
   p=3-(2*r);
   y=r;
   x=0;

   while(x<=y)
   {

   
   if(p<0)
   {
    p+=4*x+6;

   }
   else
   {
    p+=4*(x-y)+10;
    y--;
   }

   x=x+1;
   // 8-way symmetry pixel lines
putpixel(xc + x, yc + y,RED); // Octant 1
putpixel(xc - x, yc + y,RED); // Octant 2
putpixel(xc + x, yc - y,RED); // Octant 3
putpixel(xc - x, yc - y,RED); // Octant 4

putpixel(xc + y, yc + x,RED); // Octant 5
putpixel(xc - y, yc + x,RED); // Octant 6
putpixel(xc + y, yc - x,RED); // Octant 7
putpixel(xc - y, yc - x,RED); // Octant 8

}
}

int main()
{   
    int x1,y1,x2,y2,x3,y3,xc,yc,r,xc1,yc1,r1;

    cout<<"Enter the coordinates of the point x1,y1,x2,y2,X3,Y3"<<endl;
    cin>>x1>>y1>>x2>>y2>>x3>>y3;

    cout<<"Enter center coordinates and radius of circle"<<endl;
    cin>>xc>>yc>>r>>xc1>>yc1>>r1;

    int gd,gm;
    gd=DETECT;
    initgraph(&gd,&gm,NULL);

    DDA(x1,y1,x2,y2);
    DDA(x2,y2,x3,y3);
    DDA(x3,y3,x1,y1);

    bresenham(xc,yc,r);
    bresenham(xc1,yc1,r1);

   
    delay(100000);
    closegraph();

    return 0;
}
/*Enter the coordinates of the point x1,y1,x2,y2,X3,Y3
100 350
300 350
200 100
Enter center coordinates and radius of circle
200
282
67
200
245
145
*/
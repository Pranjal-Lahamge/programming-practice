
#include<iostream>
#include<graphics.h>
#include<math.h>
using namespace std;

void koch(float x1,float y1,float x2,float y2,int n)
{
    if(n==0)
    {
        line(x1,y1,x2,y2);
        return;
    }

    float x3 = x1+(x2-x1)/3;
    float y3 = y1+(y2-y1)/3;

    float x4 = x1+2*(x2-x1)/3;
    float y4 = y1+2*(y2-y1)/3;

    float x = (x3+x4)/2-(y4-y3)*sqrt(3)/2;
    float y = (y3+y4)/2-(x4-x3)*sqrt(3)/2;

    koch(x1,y1,x3,y3,n-1);
    koch(x3,y3,x,y,n-1);
    koch(x,y,x4,y4,n-1);
    koch(x4,y4,x2,y2,n-1);
}

int main()
{
    int gd=DETECT,gm;
    initgraph(&gd,&gm,NULL);

    int n;
    cout<<"Enter number of iterations: ";
    cin>>n;

    koch(100,300,500,300,n);

    getch();
    closegraph();

    return 0;
}

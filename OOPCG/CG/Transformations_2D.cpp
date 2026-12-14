
#include<iostream>
#include<graphics.h>
#include<math.h>
using namespace std;

int main()
{
    int n;
    int x[20],y[20];
    int p[42],s[42],t[42],r[42];

    float sx,sy,tx,ty,angle;

    cout<<"Enter number of vertices: ";
    cin>>n;

    for(int i=0;i<n;i++)
    {
        cout<<"Enter x and y coordinates of point "<<i+1<<": ";
        cin>>x[i]>>y[i];
    }

    cout<<"Enter scaling factors sx and sy: ";
    cin>>sx>>sy;

    cout<<"Enter translation factors tx and ty: ";
    cin>>tx>>ty;

    cout<<"Enter rotation angle: ";
    cin>>angle;

    angle=angle*3.14/180;

    for(int i=0;i<n;i++)
    {
        p[2*i]=x[i];
        p[2*i+1]=y[i];

        s[2*i]=x[i]*sx;
        s[2*i+1]=y[i]*sy;

        t[2*i]=x[i]+tx;
        t[2*i+1]=y[i]+ty;

        r[2*i]=x[i]*cos(angle)-y[i]*sin(angle);
        r[2*i+1]=x[i]*sin(angle)+y[i]*cos(angle);
    }

    p[2*n]=x[0];
    p[2*n+1]=y[0];

    s[2*n]=s[0];
    s[2*n+1]=s[1];

    t[2*n]=t[0];
    t[2*n+1]=t[1];

    r[2*n]=r[0];
    r[2*n+1]=r[1];

    int gd=DETECT,gm;
    initgraph(&gd,&gm,NULL);

    setcolor(WHITE);
    drawpoly(n+1,p);
    outtextxy(10,10,"Original");

    setcolor(RED);
    drawpoly(n+1,s);
    outtextxy(10,30,"Scaling");

    setcolor(GREEN);
    drawpoly(n+1,t);
    outtextxy(10,50,"Translation");

    setcolor(YELLOW);
    drawpoly(n+1,r);
    outtextxy(10,70,"Rotation");

    getch();
    closegraph();

    return 0;
}

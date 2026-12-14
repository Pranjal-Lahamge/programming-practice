#include<iostream>
#include<graphics.h>
#include<cmath>
using namespace std;

int main()
{
    cout<<"program started"<<endl;
    int gd=DETECT,gm;
    initgraph(&gd,&gm,NULL);

    int screenwidth = getmaxx();
    int floorlevel , ballradius , bounceheight;

    cout<<"Enter the floorlevel ,Ballradius and bounceheight respecively"<<endl;
    cin>>floorlevel>>ballradius>>bounceheight;

    double x=0;
    double angle=0.0;
    double speedx=2.0;
    double speedangle = 0.04;

    while(x<screenwidth + ballradius){
        cleardevice();

        line(0, floorlevel+ballradius,screenwidth,floorlevel+ballradius);
        double y= floorlevel-abs(sin(angle))*bounceheight;

        setcolor(3);
        circle((int)x, (int)y, ballradius);

        x+=speedx;
        angle+=speedangle;

        delay(15);
    }
    closegraph();
    return 0;
}
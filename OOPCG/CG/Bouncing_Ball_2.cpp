#include<iostream>
#include<graphics.h>
#include<cmath>
using namespace std;

int main()
{
    double screenwidth,floor,angle,speedx,speedangle,radius,bounceheight,x=0;
    cout<<"enter floor,angle,speedx,speedangle,radius of ball,bounceheight\n ";
    cin>>floor>>angle>>speedx>>speedangle>>radius>>bounceheight;
    

    int gd,gm;
    gd=DETECT;
    initgraph(&gd,&gm,NULL);

    screenwidth = getmaxx();

    while(x<screenwidth+radius)
    {   
        cleardevice();

        setcolor(RED);
        line(0,floor+radius,screenwidth+radius,floor+radius);

        double y=floor-abs(sin(angle)*bounceheight);

        setcolor(YELLOW);
        circle((int)x,(int)y,radius);

        x+=speedx;
        angle+=speedangle;

        delay(10);

    }

    delay(1000);
    closegraph();
    return 0;


}
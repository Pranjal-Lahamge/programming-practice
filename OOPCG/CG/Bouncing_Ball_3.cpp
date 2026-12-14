
#include <graphics.h>
#include <cmath>
int main()
{
    int gd = DETECT,gm;
    initgraph(&gd, &gm,NULL);
    
    int screenwidth = getmaxx();
    int floorlevel = 400;
    int ballradius = 20;
    int bounceheight = 200;
    
    double x= 0;
    double angle = 0.0;
    double speedx = 2.0;
    double speedangle = 0.04;
    
    while (x < screenwidth + ballradius) {
        cleardevice();
        
        line(0, floorlevel + ballradius, screenwidth, floorlevel + ballradius);
        double y = floorlevel - std::abs(std::sin(angle)) * bounceheight;
        
        setcolor(9);
        circle((int)x, (int)y, ballradius);

        x += speedx;
        angle += speedangle;

        delay(15);
    }

    closegraph();
    return 0;
}

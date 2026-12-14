#include <iostream>
#include <graphics.h>
using namespace std;

void lineclipping(float ax,float ay,float bx,float by,float xmax, float ymax , float xmin , float ymin)
{
    int code1=0,code2=0;

    //code for the a
    if(ay>ymax)
    {
        code1 |= 8;
    }
    if(ay<ymin)
    {
        code1 |=4;
    }
    if(ax>xmax)
    {
        code1 |=2;
    }
    if(ax<xmin)
    {
        code1 |=1;
    }

    //code for the b
    if(by>ymax)
    {
        code2 |=8;
    }
    if(by<ymin)
    {
        code2 |=4;
    }
    if(bx>xmax)
    {
        code2 |=2;
    }
    if(bx<xmin)
    {
        code2 |=1;
    }
    
    while(true)
    {
        if(code1==0 && code2==0)
        {
            cout<<"Ponits are inside the window \n";
            break;
        }

        else if ((code1 & code2)!=0)
        {
            cout<<"points are outsid ethe window\n";
            break;
        }

          else
        {   
            int code; 

            if(code1 !=0)
            {
                code=code1;

                if(code &8)
                {
                    ax=ax+(bx-ax)*(ymax-ay)/(by-ay);
                    ay=ymax;
                }
                else if (code & 4)
                {
                    ax=ax+(bx-ax)*(ymin-ay)/(by-ay);
                    ay=ymin;

                }
                else if (code & 2)
                {
                    ay=ay+(by-ay)*(xmax-ax)/(bx-ax);
                    ax=xmax;
                }
                else if(code &1)
                {
                    ay=ay+(by-ay)*(xmin-ax)/(bx-ax);
                    ax=xmin;
                }

                //new code 1
                code1 =0;
                if(ay>ymax)
                {
                    code1 |=8;
                }
                if(ay<ymin)
                {
                    code1 |= 4;
                }
                if(ax>xmax)
                {
                    code1 |=2;
                }
                if(ax<xmin)
                {
                    code1 |=1;
                }
            }

            else
            {
                code = code2;
                if(code & 8)
                {
                    bx=bx+(ax-bx)*(ymax-by)/(ay-by);
                    by=ymax;
                }
                else if (code & 4)
                {
                    bx=bx+(ax-bx)*(ymin-by)/(ay-by);
                    by=ymin;
                }
                else if (code & 2)
                {
                    by=by+(ay-by)*(xmax-bx)/(ax-bx);
                    bx=xmax;
                }
                else if(code & 1)
                {
                    by=by+(ay-by)*(xmin-bx)/(ax-bx);
                    bx=xmin;
                }
                // new code 2
                code2 =0;
                
                if(by>ymax)
                {
                    code2 |=8;
                }
                if(by<ymin)
                {
                    code2 |= 4;
                }
                if(bx>xmax)
                {
                    code2 |=2;
                }
                if(bx<xmin)
                {
                    code2 |=1;
                }
                
            }
            
        }
    }

    if(code1==0 && code2==0)
    {
        line((int)ax,int(ay),(int)bx,(int)by);
    }
}

int main()
{
    int XM, YM, Xm, Ym;
    int ax, ay, bx, by;
    int ch;

    do
    {
        cout << "\n1. Enter Window Coordinates";
        cout << "\n2. Enter Line Coordinates";
        cout << "\n3. Perform Clipping";
        cout << "\n4. Exit";

        cout << "\nEnter your choice: ";
        cin >> ch;

        switch(ch)
        {
            case 1:
                cout << "Enter window coordinates (Xm Ym XM YM): ";
                cin >> Xm >> Ym >> XM >> YM;
                break;

            case 2:
                cout << "Enter line coordinates (ax ay bx by): ";
                cin >> ax >> ay >> bx >> by;
                break;

            case 3:
                {
                    int gd = DETECT, gm;
                    initgraph(&gd, &gm, NULL);

                    setcolor(WHITE);
                    rectangle(Xm, Ym, XM, YM);

                    setcolor(YELLOW);
                    line(ax, ay, bx, by);

                    setcolor(GREEN);
                    lineclipping(ax, ay, bx, by, XM, YM, Xm, Ym);

                    delay(100000);
                    closegraph();
                }
                break;

            case 4:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice!";
        }

    } while(ch != 4);

    return 0;
}
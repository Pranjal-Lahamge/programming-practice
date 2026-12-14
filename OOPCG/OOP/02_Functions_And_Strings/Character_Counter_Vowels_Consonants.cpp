#include<iostream>
#include<string>
using namespace std;

int main()
{
    string str;
    int vowels=0, consonants=0, digits=0, whitespace=0;

    cout<<"Enter a string: ";
    getline(cin,str);

    for(int i=0; i<str.length(); i++)
    {
        char ch = str[i];

        if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' ||
           ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U')
        {
            vowels++;
        }
        else if((ch>='a' && ch<='z') || (ch>='A' && ch<='Z'))
        {
            consonants++;
        }
        else if(ch>='0' && ch<='9')
        {
            digits++;
        }
        else if(ch==' ' || ch=='\t' || ch=='\n')
        {
            whitespace++;
        }
    }

    cout<<"\nNumber of vowels: "<<vowels;
    cout<<"\nNumber of consonants: "<<consonants;
    cout<<"\nNumber of digits: "<<digits;
    cout<<"\nNumber of whitespace characters: "<<whitespace;

    return 0;
}
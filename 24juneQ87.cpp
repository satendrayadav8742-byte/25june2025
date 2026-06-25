//frequence of character in string 
#include<iostream>
using namespace std;
int maain()
{
    string str;
    getline(cin,str);
    char ch;
    cout<<"Enter your character";
    cin>>ch;
    int count=0;
    for(int i=0;i<str.size();i++)
    {
        if(str[i]==ch)
        {
            count++;
        }
    }
    cout<<"frequence of string character"<<count;
}
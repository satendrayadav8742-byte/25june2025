//Count Word in string
#include<iostream>
using namespace std;
int main()
{
    string str;
    getline(cin,str);
    int count=1,n=str.size();
    for(int i=0;i<n;i++)
    {
        if(str[i]==' ')
        {
            count++;
        }
    }
    cout<<count;
}
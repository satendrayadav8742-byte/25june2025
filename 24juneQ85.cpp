//Check a palidrome
#include <iostream>
using namespace std;
int main()
{
    string str;
    string copy=str;
    getline(cin,str);
    int n=str.size();
    for( int i=0;i<n/2;i++)
    {
        swap(str[i],str[n-1-i]);
    }
    if(str==copy)
    {
        cout<<"palidrome"<<str;
    }
    else{
        cout<<"Not palidrome";

    }

    

}

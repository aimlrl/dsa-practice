#include<iostream>
#include<stdlib.h>
#include<cstdlib>
#include<string>
#include<stdio.h>

using namespace std;

bool is_prime(int i, int divisor = 2)
{
    bool prime_flag;

    if (i <= 1)
        return false;
         
    if ((i == 2) || (i == divisor))
        return true;

    if (i % divisor == 0)
        return false;

    prime_flag = is_prime(i,(divisor + 1));

    return prime_flag;
}

int main()
{
    string name;
    int i = 0;
    char c;

    cout<<"Enter a string\n";
    cin >> name;
    cout <<"\n";
    cout<<"The string at odd indices is: ";

    while(name[i] != '\0')
    {
        if (is_prime(i) == true)
            cout<<name[i];
        i ++;
    }

    cout<<"\n\n";

    return 0;
}
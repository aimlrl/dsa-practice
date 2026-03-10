#include<iostream>
#include<stdlib.h>
#include<time.h>

using namespace std;

#define MAX_VALUE 1000000000000000

int main()
{
    long long number;
    srand(time(NULL));
    number = rand() % MAX_VALUE + 1;
    int* ptr = NULL;
    int digit;
    int i=0;

    ptr = new int[10];
    cout<<"\n\nThe Randomly Generated Number is "<<number<<"\n\n";

    while(number > 0)
    {
        digit = number % 10;
        *(ptr + digit) = *(ptr + digit) + 1;
        number = number/10;
    }

    cout<<"The Frequency Distribution of the Digits is\n\n";
    
    while(i<10)
    {
        cout<<i<<":"<<*(ptr + i);
        cout<<"\n";
        i++;
    }
    return 0;
}
#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
#include<sstream>
using namespace std;

int recFib(int n,int *step){
    (*step)++;
    if(n<=1)return n;
    return recFib(n-1,step)+recFib(n-2,step);
}

int iteFib(int n,int *step){
    if(n<=1){
        (*step)++;
        return n;
    }

    int a=0,b=1,c;
    (*step)+=2;

    for(int i=2;i<=n;i++){
        c=a+b;
        a=b;
        b=c;
        (*step)++;
    }

    return b;
}

int main()
{
    int n;
    cout<<"Enter the Value of N : ";
    cin>>n;

    int recStep=0;

    int fib=recFib(n,&recStep);
    cout<<"Recursive : "<<fib<<" "<<recStep<<endl;

    int iteStep=0;
    int f=iteFib(n,&iteStep);
    cout<<"Iterative : "<<f<<" "<<iteStep<<endl;
}
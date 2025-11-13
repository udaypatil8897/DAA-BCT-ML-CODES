#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
#include<sstream>
using namespace std;

struct Item
{
    int value,weight,ratio;
};

bool cmp(Item a,Item b){
    return a.ratio>b.ratio;
}

int fracKnap(int W,vector<Item>& item,int n){
    if(W==0 || n==0)return 0;

    sort(item.begin(),item.end(),cmp);

    int curWt=0;
    int totVal=0;
    for(int i=0;i<n;i++){
        if(curWt+item[i].weight<=W){
            curWt+=item[i].weight;
            totVal+=item[i].value;
        }
        else{
            int rem=W-curWt;
            totVal+=item[i].value*((double)rem/item[i].weight);
        }
    }
    return totVal;
}

int main()
{
    cout<<"Enter the No of items : ";
    int n;
    cin>>n;

    vector<Item>item(n);

    for(int i=0;i<n;i++){
        cin>>item[i].value>>item[i].weight;
        item[i].ratio=(double)item[i].value/item[i].weight;
    }

    cout<<"Enter the capacity : ";
    int W;
    cin>>W;

    int mxVal=fracKnap(W,item,n);

    cout<<mxVal;
   

}
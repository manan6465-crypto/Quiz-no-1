#include<iostream>
using namespace std;
double calculateFare(double km)
{
    if(km>15)
    {
    return km*120+200;
    }
    else
    {
    return km*120;
    }
}
int main()
{
    int N,km,total = 0;
    cout<<"Enter number of rides :";
    cin>>N;
    for(int i = 1;i<=N;i++)
    {
        cout<<"Enter kilometers for ride "<<i<<" : ";
        cin>>km;
        total += calculateFare(km);
    }
    cout<<"Total taxi revenu : "<<total<<endl;
    return 0;
}
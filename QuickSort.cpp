#include<iostream>
#include <vector>
using namespace std;
int partition(vector<int>&a,int start, int end)
{
   int pos=start;
   for( int i=start;i<=end ;i++)
   {
       if(a[i]<=a[end])
       {
           swap(a[i],a[pos]);
           pos++;
       }
   }
  return pos-1;

}
void quicksort(vector<int>&a,int start,int end)
{   if(start >= end)
    return;
    int pivot = partition(a,start,end);
     quicksort(a,start,pivot-1);
     quicksort(a,pivot+1,end);

}

int main()
{
    vector<int>a;
    int digit;
    for (int i=0;i<5;i++)
    {
        cin >> digit;
    a.push_back(digit);
    }
    quicksort(a,0,4);
    for (int i=0;i<5;i++)
    {
        cout<<a[i]<<" ";
    }
}

    
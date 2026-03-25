// Find the maximum/minimum element in an array.

#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;

// with the help of sorting
void find_MinMax_with_sorting(int n, int a[]){
    if(n <= 0) return;

    sort(a, a+n);

    cout<<"With Sorting : "<<endl;

    cout<<"maximum_number is : "<<a[n-1]<<endl;
    cout<<"minumum_number is : "<<a[0]<<endl;

}

// without sorting 
void findMinMaxWithoutSorting(int a[], int n){
    if(n <=0) return;

    int minimum = a[0];
    int maximum = a[0];

    for(int i=0; i<n; i++){
        if(a[i] > maximum){
            maximum = a[i];
        }

        if (a[i] < minimum){
            minimum = a[i];
        }
    }
    cout<<"Without Sorting : "<<endl;
    cout<<"maximum Number is : "<<maximum<<endl;
    cout<<"minimum Number is : "<<minimum<<endl;

}
int main(){
    int n;
    cout<<"Enter number of elements : ";
    cin>>n;
    if(n <=0){
        cout<<"Invalid array size!!!"<<endl;
    }

    int a[n];
    cout<<"Enter "<<n<<" eleents : ";
    for(int i=0; i<n; i++){
        cin>>a[i];
    }
    
cout<<"\n--- Finding Max and Min ---"<<endl;

find_MinMax_with_sorting(n, a);
findMinMaxWithoutSorting(a, n);
    
return 0;
}
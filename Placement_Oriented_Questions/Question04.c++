// Search for a given element (linar search}

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void search_element(int n, int a[], int s){
    bool found = false;

    for(int i=0; i<n; i++){
        if(a[i] == s){
            cout<<"Found at index "<<i<<" (value : "<<a[i]<<")"<<endl;

        found = true;
        }
    }
    if(!found){
        cout<<"Element "<<s<< "not found in the array!"<<endl;
    }
}

int search_element_with_index(int n, int a[], int s){
    for(int i=0; i<n; i++){
        if(a[i]==s){
            return i;
        } 
    }
     return -1;
}

int main(){
    int n;
    cout<<"Enter number of elements : ";
    cin>>n;
    if(n <=0){
        cout<<"Invalid array size!!!"<<endl;
        return 1;
    }

    int a[n];
    cout<<"Enter "<<n<<" eleents : ";
    for(int i=0; i<n; i++){
        cin>>a[i];
    }

    int s;
    cout<<"Enter element which have to search : ";
    cin>>s;

    cout<<"\n--------Answer :- ---------"<<endl;
    search_element(n, a, s);

    cout << "\n--- Alternative approach ---" << endl;
    int index = search_element_with_index(n, a, s);
    if(index != -1){
        cout<<"Element found at index "<<index<<endl;
    }
    else{
        cout<<"Element not fount"<<endl;
    }

    return 0;
}
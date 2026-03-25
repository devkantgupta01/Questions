// Count the Occurrences of a specific element

#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

void specific_Occurrences(vector<int>& a, int element){
    if(a.size() <= 0){
        cout<<"Vector is empty!!!"<<endl;
        return;
    }

    int total_occurrences = 0;
    // Range-based for
    for(int occurrences : a){
        if(occurrences == element)
        total_occurrences++;
    }
    cout<<"Total Occurrences is : ";
    cout<<total_occurrences;
    cout<<endl;

    //    OR
    // Traditional for loop
    for(int i=0; i<a.size(); i++){
        if(a[i] == element){
            total_occurrences++;
        }
    }
    cout<<"From other methond ========"<<endl;
    // OR
    // using count function for algorithm
    int count_occurrences = count(a.begin(), a.end(), element);
    cout<<"Total Occurrences is :"<<count_occurrences<<endl;

}

int main(){ 
    vector<int> a = {7, 8, 2, 4, 5, 6, 8, 7, 2, 8, 4, 5};

    int element;
    cout<<"Enter a specific element : ";
    cin>>element;

    specific_Occurrences(a, element);

}
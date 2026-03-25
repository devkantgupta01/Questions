// Find the length of the longest sub array with all distinct elements.

#include<iostream>
#include<vector>
#include<unordered_set>
#include<algorithm>

using namespace std;

void longest_subArray(vector<int>& a){
    int size = a.size();

    if(size <= 0){
        cout<<"Array is empty!!!"<<endl;
        return;
    }

    // Sliding window approach
    int start = 0;
    int max_length = 0;
    unordered_set<int> unique_element;

    for(int i=0; i<size; i++){
        while(unique_element.find(a[i]) != unique_element.end()){
            unique_element.erase(a[start]);
            start++;
        }
        unique_element.insert(a[i]);

        max_length = max(max_length, i - start+1);
         cout << "Length of longest subarray with all distinct elements: " << max_length << endl;
    }
}

void longest_subArray_with_print(vector<int>& a){
    int size = a.size();
    
    if(size <= 0) {
        cout << "Array is empty!" << endl;
        return;
    }

    int max_length = 0;
    int best_start = 0;
    int start = 0;
    unordered_set<int> seen;

    for(int i=0; i<size; i++){
        while(seen.find(a[i]) != seen.end()){
            seen.erase(a[start]);
            start++;
        }
        seen.insert(a[i]);

        if(i-start +1 > max_length){
            max_length = i-start+1;
            best_start = start;
        }
    }

    cout<<"length : "<<max_length<<endl;
    cout<<"Longest subarray : ";
    for(int i=best_start; i<best_start + max_length; i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}


int main(){
    vector<int> a = {7,4,1,8,5,2,3,6,9,1,2,3,4,5,6};

    cout<<"Array : ";
    for(int num : a){
        cout<<num<<" ";
    }
    cout<<endl<<endl;

    longest_subArray(a);
    cout<<endl;
    longest_subArray_with_print(a);

    return 0;
}
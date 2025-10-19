// Challenge 02: Closest Numbers
// Name:  Alex Chen

// Brief description: takes input of amount of elements and an array, finds the smallest absolute diff. in the array using sets

// Using a set of pairs, so that they are sorted and there are no duplicates. Finally, the program outputs, printed in ascending order

#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <vector>
#include <set>

using namespace std;

int main(int argc, char *argv[]){
    int n;
    while (cin >> n){
        vector<int> arr(n);
        for (int i = 0; i < n; i++) cin >> arr[i]; // make array and store numbers
        sort(arr.begin(), arr.end()); // sort array
        int minDiff = abs(arr[0]-arr[1]); // set a default 

        set<pair<int, int>> pairs; // got help from Eric Chtilianov to use pairs

        for (int i = 0; i < n - 1; i++){
            if (abs(arr[i] - arr[i + 1]) < minDiff){ // if new difference is smaller than current
                minDiff = abs(arr[i] - arr[i + 1]);
                pairs.clear(); // new min diff so clear all existing pairs
                pairs.insert({arr[i], arr[i + 1]}); // add pair if there is a new minimuim
            }
            else if (abs(arr[i] - arr[i + 1]) == minDiff) pairs.insert({arr[i], arr[i + 1]}); // if same diff, add to set
        }
        // output pairs w/ min diff
        for (const auto &num : pairs){ // https://www.geeksforgeeks.org/range-based-for-loop-with-set-in-cpp/
            cout << num.first << " " << num.second;
            if (&num != &*pairs.rbegin()) cout << " "; // check if num is last element https://cplusplus.com/reference/vector/vector/rbegin/
        }
        cout << endl;
    }
}
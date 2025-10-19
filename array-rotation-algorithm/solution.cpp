// Alex Chen
// Program rotates an array either left or right by a number of times. It takes input,
// does rotations, then outputs the final rotated arrays
// Challenge 01: Rotating Arrays; null solution

#include <vector>
#include <iostream>

using namespace std;


// function to rotate an array that takes array, number of rotations, and direction
vector<int> rotateArray(vector<int>& arr, int r, char direction){

    int n = arr.size(); // initialize int to store the amount of elements in array
    vector<int> rotatedArr(n);
    
    r = r % n; // modular division because if amount of rotations > size of array, can ignore

    for (int i = 0; i < n; ++i){ // iterate thru array and calc the new position of elements
        if (direction == 'L') rotatedArr[i] = arr[(i + r) % n]; // shift elements left, mod by n so you cannot exceed bounds
        else if (direction == 'R') rotatedArr[i] = arr[(i + n - r) % n]; // shift right
    }

    return rotatedArr;
}

int main(int argc, char *argv[]){

    int n, r; // n = num of elements, r = # of rotations
    char d; 
    
    while (cin >> n >> r >> d){  // read number of elements, number of rotations, and direction
        vector<int> arr(n); // create vector to store elements with preset n amount of elements
        
        for (int i = 0; i < n; ++i) cin >> arr[i]; // read array elements

        vector<int> result = rotateArray(arr, r, d); // perform rotation
        
        for (int i = 0; i < n; ++i){ // output the rotated array
            cout << result[i];
            if (i < n - 1) cout << " "; // print space between elements
        }
        cout << endl;
    }
    
    return 0;
}

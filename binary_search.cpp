#include<iostream>
#include<vector>
#include<algorithm> // Required for std::sort
using namespace std;



int BinarySearch(vector<int>& arr, int start, int end, int key){
    while(start<=end){
        int mid = start + (end-start)/2;
        if(key == arr[mid]){
            return mid;
        }
        if(key < arr[mid]){
            end = mid - 1;
        }
        else if(key > arr[mid]){
            start = mid + 1;
        }
    }
    return -1;
}

int firstOccurence(vector<int>& arr, int start, int end, int key){
    int ans = -1;
    while(start<=end){
        int mid = start + (end-start)/2;
        if(key == arr[mid]){
            ans = mid;
            end = mid - 1;
        }
        else if(key > arr[mid]){
            start = mid + 1;
        }
        else if(key < arr[mid]){
            end = mid - 1;
        }
    }
    return ans;
}

int lastOccurence(vector<int>& arr, int start, int end, int key){
    int ans = -1;
    while(start<=end){
        int mid = start + (end-start)/2;
        if(key == arr[mid]){
            ans = mid;
            // We found an occurrence, but we want the last one.
            // Continue searching in the right half.
            start = mid + 1; 
        }
        else if(key > arr[mid]){
            start = mid + 1;
        }
        else { // key < arr[mid]
            end = mid - 1;
        }
    }
    return ans;
}

class FindingSquareRoot{
public:
    long long int squareRoot(int x){ //finding integer sqrt of a number x.
        long long int start = 0;
        long long int end = x;
        long long int ans = -1;
        while(start<=end){
            long long int mid = start + (end-start)/2;
            long long int square = mid * mid;

            if(square == x){
                return mid;
            }
            // If square is less than x, it's a possible answer.
            // Store it and search in the right half for a larger integer.
            if(square < x){
                ans = mid;
                start = mid + 1;
            }
            else{
                // If square is greater, the answer must be in the left half.
                end = mid - 1;
            }
        }
        return ans;
    }

    double morePrecision(int x, int precision, int tempSol){
        double factor = 1;
        double ans = tempSol;
        for(int i=0; i<precision; i++){
            factor = factor/10;
            // Use a double for j to handle fractional increments
            for(double j=ans; j*j < x; j=j+factor){
                ans = j;
            }
        }
        return ans;
    }
};

int main(){
    // --- Finding Square Root Example ---
    FindingSquareRoot sqrt_finder;
    int number = 101;
    int precision = 4;

    long long int int_sqrt = sqrt_finder.squareRoot(number);
    cout << "Integer part of square root of " << number << " is: " << int_sqrt << endl;

    double precise_sqrt = sqrt_finder.morePrecision(number, precision, int_sqrt);
    cout << "Precise square root of " << number << " is: " << precise_sqrt << endl;

    return 0;
}
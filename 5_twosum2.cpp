#include<iostream>
using namespace std;     //2nd approch to solve 2 sum array

int data[100][100];
 
void data2(int nums[], int size) {
    // Fill the 2D array data based on the values of nums
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            data[nums[i]][nums[j]] = i * 100 + j; // Corrected the syntax
        }
    }
}

int main() {
    // Example array of integers for nums[] and its size
    int nums[] = {1, 2, 3, 4};  // You can change the values of nums
    int size = sizeof(nums) / sizeof(nums[0]);  // Calculate the size of nums

    // Call the function to fill the data array
    data2(nums, size);

    // Output the values in the data array to check the result
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            cout << "data[" << nums[i] << "][" << nums[j] << "] = " << data[nums[i]][nums[j]] << endl;
        }
    }

    return 0;
}

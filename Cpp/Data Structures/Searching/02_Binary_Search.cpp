#include <iostream>
using namespace std;

bool bs(int arr[], int start, int end, int target) {

    // ==========================================
    // BASE CASE: Search space becomes empty
    // ==========================================
    if (start > end) {
        return false;
    }

    // ==========================================
    // STEP 1: Find the middle element
    // ==========================================
    // We write start + (end-start)/2 instead of (start+end)/2
    // to prevent integer overflow.

    int mid = start + (end - start) / 2;


    // ==========================================
    // CASE 1: arr[mid] == target
    // Target is present
    // ==========================================

    // {0,1,2,3,[4],5,6,7,8} target = 4
    // start = 0, end = 8, mid = 4
    // arr[4] == target
    // return true;

    if (arr[mid] == target) {
        return true;
    }


    // ==========================================
    // CASE 2: arr[mid] < target
    // Search in the RIGHT half
    // ==========================================

    // Example 1: Target is present (target = 7)
    //
    // {0,1,2,3,[4],5,6,7,8}
    // start = 0, end = 8, mid = 4
    // arr[4] = 4 < 7 --> start = mid+1 = 5
    //
    // {0,1,2,3,4,5,[6],7,8}
    // start = 5, end = 8, mid = 6
    // arr[6] = 6 < 7 --> start = mid+1 = 7
    //
    // {0,1,2,3,4,5,6,[7],8}
    // start = 7, end = 8, mid = 7
    // arr[7] == 7
    // return true;


    // Example 2: Target is NOT present (target = 7.5)
    //
    // {0,1,2,3,[4],5,6,7,8}
    // start = 0, end = 8, mid = 4
    // arr[4] = 4 < 7.5 --> start = 5
    //
    // {0,1,2,3,4,5,[6],7,8}
    // start = 5, end = 8, mid = 6
    // arr[6] = 6 < 7.5 --> start = 7
    //
    // {0,1,2,3,4,5,6,[7],8}
    // start = 7, end = 8, mid = 7
    // arr[7] = 7 < 7.5 --> start = 8
    //
    // {0,1,2,3,4,5,6,7,[8]}
    // start = 8, end = 8, mid = 8
    // arr[8] = 8 > 7.5 --> end = mid-1 = 7
    //
    // Now start = 8, end = 7
    // start > end --> return false;


    // ==========================================
    // CASE 3: arr[mid] > target
    // Search in the LEFT half
    // ==========================================

    // Example 1: Target is present (target = 2)
    //
    // {0,1,2,3,[4],5,6,7,8}
    // start = 0, end = 8, mid = 4
    // arr[4] = 4 > 2 --> end = mid-1 = 3
    //
    // {[0],1,2,3,4,5,6,7,8}
    // start = 0, end = 3, mid = 1
    // arr[1] = 1 < 2 --> start = mid+1 = 2
    //
    // {0,1,[2],3,4,5,6,7,8}
    // start = 2, end = 3, mid = 2
    // arr[2] == 2
    // return true;


    // Example 2: Target is NOT present (target = 2.5)
    //
    // {0,1,2,3,[4],5,6,7,8}
    // start = 0, end = 8, mid = 4
    // arr[4] = 4 > 2.5 --> end = 3
    //
    // {0,[1],2,3,4,5,6,7,8}
    // start = 0, end = 3, mid = 1
    // arr[1] = 1 < 2.5 --> start = 2
    //
    // {0,1,[2],3,4,5,6,7,8}
    // start = 2, end = 3, mid = 2
    // arr[2] = 2 < 2.5 --> start = 3
    //
    // {0,1,2,[3],4,5,6,7,8}
    // start = 3, end = 3, mid = 3
    // arr[3] = 3 > 2.5 --> end = 2
    //
    // Now start = 3, end = 2
    // start > end --> return false;


    // ==========================================
    // STEP 2: Decide which half to search
    // ==========================================

    if (arr[mid] > target) {

        // Middle element is greater than target.
        // Search in the left half.
        return bs(arr, start, mid - 1, target);
    }

    else {

        // Middle element is smaller than target.
        // Search in the right half.
        return bs(arr, mid + 1, end, target);
    }
}


int main() {

    // Array must be sorted in ascending order
    // for this implementation.

    int arr[] = {0,1,2,3,4,5,6,7,8};

    int target = 10;

    // Number of elements in the array
    int n = sizeof(arr) / sizeof(arr[0]);

    // Search from index 0 to index n-1
    bool ispresent = bs(arr, 0, n - 1, target);

    if (ispresent) {
        cout << target << " is present" << endl;
    }
    else {
        cout << target << " is not present" << endl;
    }

    return 0;
}

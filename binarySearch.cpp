#include <bits/stdc++.h>
using namespace std;

int lowerBound(vector<int>& arr, int x) {
    int low = 0, high = arr.size() - 1;
    int ans = arr.size();

    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[mid] >= x) {
            high = mid - 1;
            ans = mid;
        } else {
            low = mid + 1;
        }
    }

    cout << ans;
    return ans;
}

int searchInsert(vector<int>& arr, int x) {
    int low = 0, high = arr.size() - 1;
    int ans = 0;
    while(low <= high) {
        int mid = (low + high) / 2;
        if(x >= arr[mid]) {
            low = mid + 1;
        } else {
            ans = mid;
            high = mid - 1;
        }
    }

    cout << ans;
    return ans;
}


void floorCeil(vector<int>& arr, int x) {
    int low = 0, high = arr.size() - 1;
    int val1 = 0, val2 = arr.size() - 1;

    // For val1
    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[mid] <= x) {
            val1 = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    low = 0, high = arr.size() - 1;
    // For val1
    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[mid] <= x) {
            low = mid + 1;
        } else {
            val2 = mid;
            high = mid - 1;
        }
    }

    cout << val1 << " " << val2;
    cout << endl;
}

int bs(vector<int>& arr, int x) {
    int low = 0, high = arr.size() - 1;
    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[mid] == x) {
            return arr[mid];
        } else if(arr[mid] > x) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    return -1;
}

// vector<int> searchArrange(vector<int>& nums, int target) {
//     if(nums.size() == 0) return {-1, -1};
//         int low = 0, high = nums.size() - 1, mid;
//         while(low <= high) {
//             mid = (low + high) / 2;
//             if(nums[mid] == target) {
//                 for()
//             }
//         }
// }


bool search(vector<int>& nums, int target) {
    int low = 0, high = nums.size() - 1;

    int temp = nums.size() - 1;
    while(temp > 0 && nums[temp] >= nums[temp - 1]) temp--;

    cout << temp;

    if(nums[temp] == target) return temp;
    if(nums[temp] < target) high = temp - 1;
    else low = temp + 1;

    while(low <= high) {
        int mid = (low + high) / 2;
        if(nums[mid] == target) {
            int ele = mid, x = 0;
            if(nums[ele] == nums[x] && x < nums.size() - 2) {
                while(nums[x] < nums[x+1]) x++;
                if(nums[ele] == nums[x]) {
                    return x;
                }
            }
        }
        else if(nums[mid] > target) high = mid - 1;
        else low = mid + 1;
    }
    return -1;
}

 

int searchRotated(vector<int>& nums, int target) {
    int low = 0, high = nums.size() - 1;

    while(low <= high) {
        int mid = (low + high) / 2;
        
        if(nums[mid] == target) return mid;

        // If left is sorted
        if(nums[low] <= nums[mid]) {
            if(nums[low] <= target && target <= nums[mid]) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        } else {
            if(nums[mid] <= target && target <= nums[high]) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
    }

    return -1;
}

int searchRotated2(vector<int>& nums, int target) {
       int low = 0, high = nums.size() - 1;

    while(low <= high) {
        int mid = (low + high) / 2;
        
        if(nums[mid] == target) return mid;

        if(nums[low] == nums[mid] && nums[mid] == nums[high]) {
            low++, high--;
            continue;
        }

        // If left is sorted
        if(nums[low] <= nums[mid]) {
            if(nums[low] <= target && target <= nums[mid]) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        } else {
            if(nums[mid] <= target && target <= nums[high]) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
    }

    return -1;
}

int findMin(vector<int> &arr)  {
    int low = 0, high = arr.size() - 1;
    int min = INT_MAX;

    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[low] < arr[mid]) {
            if(arr[mid] < min) {
                min = arr[mid];
            }
            high = mid - 1;
        } else if(arr[mid] < arr[high]) {
            if(arr[mid] < min) {
                min = arr[mid];
            }
            low = mid + 1;
        }
    }

    return min;
}


double func(vector<int>& nums1, vector<int>& nums2) {
    // 1. Merge 2 arrays
        int i = 0, j = 0, buff;
        while(i < nums2.size()) {
            cout << "yes" << endl;
            if(nums1[j] > nums2[i]) {
                cout << "hello" << endl;
                if(nums1.size() - 1 == j) {
                    nums1.push_back(nums1[j]);
                    nums1[j] = nums2[i];
                } else {
                    nums1.insert(nums1.begin() + j, nums2[i]);
                }
                i++;
            }
            j++;
        }

        for(int i = 0; i < nums1.size(); i++) {
            cout << nums1[i];
            cout << endl;
        }

        int newSize = nums1.size();
        double medianIndex;
        if(newSize % 2 != 0) {
            medianIndex = newSize / 2;
        } else {
            medianIndex = ((newSize / 2) + ((newSize / 2) - 1)) / 2;
        }

        return medianIndex;
}


// int timesRotated(vector<int> nums) {
//     int low = 0, high = nums.size() - 1;
//     int minEle = INT_MAX;

//     while(low <= high) {
//         int mid = (low + high) / 2;
//         if(nums[low] <= nums[mid]) {
//                 ans = min(nums[low], ans);
//                 low = mid + 1;
//             } else {
//                 ans = min(nums[mid], ans);
//                 high = mid - 1;
//             }
//     }
// }


int timesAppeared(vector<int> nums, int target) {
    int count = 0, low = 0, n = nums.size(), high = n - 1;

    while(low <= high) {
        int mid = (low + high) / 2;

        if(nums[mid] == target) {
            int diff = 1;
            while(true) {
                if(mid - diff < 0 || mid + diff >= n || (nums[mid + diff] != target && nums[mid - diff] != target)) break;
                if(mid + diff < n && nums[mid + diff] == target) count++;
                if(mid - diff >= 0 && nums[mid - diff] == target) count++;
                diff++;
            }
        }
        if(nums[mid] > target) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    return count;
}

int occArr(vector<int> arr, int target) {
    if(arr.size() == 0) return 0;

    int lowIndex = -1, highIndex = -1;
    int low = 0, high = arr.size() - 1;

    // 1. Find lower index of target
    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[mid] == target) {
            lowIndex = mid;
            high = mid - 1;
        } else if(arr[mid] > target) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    if(lowIndex == -1) return 0;


    low = 0, high = arr.size() - 1;
    // 2. Find higher index of target
    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[mid] == target) {
            highIndex = mid;
            low = mid + 1;
        } else if(arr[mid] > target) {
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }

    return ((highIndex - lowIndex) + 1);
}


int main() {
    // vector<int> arr = {3,5,8,15,19};
    // lowerBound(arr, 19);

    // vector<int> arr = {3,5,8,15,19};
    // searchInsert(arr, 16);

    // vector<int> arr = {3,5,8,15,19, 30, 32, 144, 900};
    // cout << bs(arr, 14);

    // vector<int> arr = {5,6,6,7,0,1,2,4};
    // cout << searchRotated(arr, 2) << endl;

    // vector<int> arr = {4,5,6,6,7,0,1,2,4,4};
    // cout << searchRotated(arr, 4) << endl;

    // int buff = 5;
    // vector<int> arr1 = {1, 2, 3, 7};
    // vector<int> arr2 = {2, 4, 6, 8};
    // cout << func(arr1, arr2) << endl;

    vector<int> arr1 = {0, 0, 1, 1, 1, 2, 3};
    cout << timesAppeared(arr1, 1);





    return 0;
}
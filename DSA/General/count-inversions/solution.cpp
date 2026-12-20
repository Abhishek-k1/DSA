class Solution {
public:
   long long int numberOfInversions(vector<int> nums) {
    int low = 0;
    int high =  nums.size() - 1;
    return mergesort(nums, low, high);
    }
    long long mergesort(vector<int>& nums, int low, int high) {
        if (low >= high) {
        return 0;
    }

    int mid = (low + high) / 2;

    long long count = 0;

    count += mergesort(nums, low, mid);

    count += mergesort(nums, mid + 1, high);

    count += merge(nums, low, mid, high);

    return count;
    }

    long long merge(vector<int>& nums, int low, int mid, int high) {
     vector<int> temp;

     int i =  low;
     int j = mid + 1;
     long long count = 0;

     while(i <= mid && j <= high) {

        if (nums[i] <= nums[j]) {
        temp.push_back(nums[i]);
        i++;
      }

      else {
        count += (mid-i+1);
    temp.push_back(nums[j]);
    j++;
       }
     }
      while (i <= mid) {
        temp.push_back(nums[i]);
        i++;
    }

    while (j <= high) {
        temp.push_back(nums[j]);
        j++;
    }

    for (int k = 0; k < temp.size(); k++) {
        nums[low + k] = temp[k];
    }
    

 
    return count;

    }
};
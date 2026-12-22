class Solution {
public:
    int reversePairs(vector<int>& nums) {
        if(nums.size() < 2) return 0;
        int low = 0;
    int high =  nums.size() - 1;
    return mergesort(nums, low, high); 
    }

    int countpairs(vector<int>&nums, int low, int mid, int high)
    {
        int count = 0;
        int j = mid + 1;

        for(int i = low; i <= mid; i++)
        {
            while(j <= high && nums[i] > 2LL * nums[j]) {
                j++;
            }
            count += (j - (mid + 1));
        }
        return count;
    }
    int mergesort(vector<int>& nums, int low, int high) {
        if (low >= high) {
        return 0;
    }

    int mid = low + (high - low) / 2;
    int count = 0;
    count += mergesort(nums, low, mid);

    count += mergesort(nums, mid +  1, high);

    count += countpairs(nums, low, mid, high);

    merge(nums, low, mid, high);

    return count;
    }

    void merge(vector<int>& nums, int low, int mid, int high) {
     vector<int> temp;

     int i =  low;
     int j = mid + 1;

     while(i <= mid && j <= high) {

        if (nums[i] <= nums[j]) {
        temp.push_back(nums[i]);
        i++;
      }

      else {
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
    }
};
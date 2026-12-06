class Solution {
public:

    int partition(vector<int>& nums, int low, int high) {
    int mid = low + (high - low) / 2;
    swap(nums[low], nums[mid]);

    int pivot = nums[low];

    int i = low;
    int j = high;

    while (i < j) {
        while (i < high && nums[i] <= pivot)
            i++;

        while (j > low && nums[j] > pivot)
            j--;

        if (i < j)
            swap(nums[i], nums[j]);
    }

    swap(nums[low], nums[j]);

    return j;
}
    void quicksort(vector<int>&nums, int low, int high){
        if(low>=high)
          return;
        int p=partition(nums,low,high);
        quicksort(nums,low,p-1);
        quicksort(nums,p+1,high);
    }
    vector<int> sortArray(vector<int>& nums) {
        quicksort(nums,0,nums.size()-1);
        return nums;
    }
};
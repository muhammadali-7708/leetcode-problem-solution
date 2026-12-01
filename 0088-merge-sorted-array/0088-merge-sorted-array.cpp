class Solution {
public:
    void insertNumber(vector<int>& arr, int &n, int pos, int num) {
        for (int i = n; i > pos; i--) {
            arr[i] = arr[i - 1];
        }
        arr[pos] = num;
        n++;
    }

    void karda(vector<int>& nums, int &m, int num){
        for(int i = 0; i < m; i++){
            if(nums[i] >= num){
                insertNumber(nums, m, i, num);
                return;
            }
        }
        insertNumber(nums, m, m, num);
    }

    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        for(int i = 0; i < n; i++){
            karda(nums1, m, nums2[i]);
        }
    }
};
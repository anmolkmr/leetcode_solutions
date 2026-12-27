class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int last=nums1.size()-1;
        n--;
        m--;
        while(m>=0&&n>=0){
            if(nums1[m]>=nums2[n]){
                nums1[last]=nums1[m];
                m--;
                last--;
            }
            else{
                nums1[last]=nums2[n];
                n--;
                last--;
            }
        }

        if(n>=0){
            while(n>=0){
                nums1[last]=nums2[n];
                n--;
                last--;
            }
        }

        if(m>=0){
            while(m>=0){
                nums1[last]=nums1[m];
                m--;
                last--;
            }
        }
    }
};
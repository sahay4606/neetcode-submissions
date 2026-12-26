class Solution {
public:
int ans;
    int findKthLargest(vector<int>& nums, int k) 
    {
        // quick select .. right most ko ref , fill in such way that all small goes in and remember that index , then all large go in , then swap with that index .. the original see if the k > or < to go that one side ,and repeat for that ..


        int n = nums.size();
        k = nums.size() -  k ; //DIFF IN THE K INDEX FROM 0 AND FROM 1 OR THE ARRAY 

         return quickselect (nums , k ,0 ,n-1);

         
        
    }

    int quickselect (vector<int> &nums , int k , int l , int r)
    {
        int p = l ;
        int pivot = nums[r];
        for( int j = l ; j <r ; j++)
        {
            if(nums[j] <= pivot )
            {
            swap(nums[j] , nums[p]);
            p++;
            } // IMP SWAP .... REMEMBER TO DO IN 1 ARRAY

        }
            swap(nums[p] , nums[r]);


            if(k == p )
            return nums[p];
 
           else if(k <  p ) // K < SO LOOK LEFT 
            return quickselect(nums, k , l , p-1);

            else
            return quickselect(nums, k , p+1 , r);



    }

};

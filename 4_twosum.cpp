#include<iostream>
#include<vector>
#include<unordered_map>  //1st approch to solve 2sum array
using namespace std;
//no output generated as no input is present in code. it is based on leetcode TWO SUM.
class Solution {
    public:
        vector<int> twoSum(vector<int>& nums, int target) {
            unordered_map<int,int>m;
            vector<int> v;
            for(int i=0;i<nums.size();i++){
                int first=nums[i];
                int sec=target-first;
                if(m.find(sec)!=m.end()){
                    v.push_back(i);
                    v.push_back(m[sec]);
                    break;
    
                }
                m[first]=i;
    
            }
            return v;
            
        }
    };
    int main(){
        Solution solution;
         vector<int> nums={0,11,7,2,8,15};
         int target=9;
         vector<int> result=solution.twoSum(nums,target);

         if(!result.empty()){
            cout<<"Indices : "<<result[0]<<","<<result[1]<<endl;

         }
         else{
            cout<<"No Solution found!!"<<endl;
         }
    }
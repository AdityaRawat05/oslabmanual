#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int solve(vector<int> nums){ 
    unordered_map<int,int> mp;
    int sum = 0;
    for(int x : nums){
        mp[x]++;
        sum += x;
    }

    double avg = (double)sum / nums.size();
    int i = max(1, (int)(avg) + 1); 

    while(true){
        if(mp.find(i) == mp.end()) return i;
        i++;
    }
}

int main(){
    vector<int> nums = {-84,28,12};
    cout << solve(nums) << endl;
}

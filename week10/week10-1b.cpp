//week10-1b.cpp 學習計畫 Math 第1題 (用數學)
//LeetCode 1523. Count Odd Numbers in an Interval Range
class Solution {
public:
    int countOdds(int low, int high) {
        int ans = (high - low)/2;//相減除2
        if(low%2==1||high%2==1) ans++;//有幾個「奇數」
        return ans;

    }
};

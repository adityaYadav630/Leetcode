
class Solution {
public:
    long long waysToBuyPensPencils(int total, int cost1, int cost2) {
        long long ans = 0;
        for (long long i=0;i<=total/cost1;i++) {
            long long remaining=total-(i*cost1);
            ans += (remaining/cost2)+1;
        }
        return ans;
    }
};

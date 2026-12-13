class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
        int n = heights.size();
        priority_queue<int> pq;

        int i = 0;

        while(i < n-1) {
            int diff = heights[i+1] - heights[i];

            if(diff > 0) {
                pq.push(diff);
                bricks -= diff;

                if(bricks < 0) {
                    if(ladders > 0) {
                        bricks += pq.top();
                        pq.pop();
                        ladders--;
                    }
                    else {
                        break;
                    }
                }
            }

            i++;
        }

        return i;
    }
};
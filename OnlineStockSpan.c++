/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */
class StockSpanner {
public:
    stack<pair<int,int>> st;
    int idx = 0;

    StockSpanner() {
        
    }
    
    int next(int price) {
        int cnt = 1;

        while(!st.empty() && st.top().first <= price){
            st.pop();
        }
        
        cnt = idx - (st.empty() ? -1 : st.top().second);
        st.push({price, idx});
        idx++;
        return cnt;
    }
};

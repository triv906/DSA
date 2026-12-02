class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int>st;
        int nse;
        int pse;
        int n=heights.size();
        int maxArea=0;
        int element;
        for(int i=0;i<=n-1;i++){
            while(!st.empty() && heights[st.top()]>heights[i]){
                element=st.top();
                st.pop();

            nse = i ;
            pse=st.empty()?-1:st.top(); 
            maxArea=max(((nse-pse-1) * heights[element]),maxArea);
            }
            st.push(i);
        }
        while(!st.empty()){
            nse=n;
            element=st.top();
            st.pop();
            pse=st.empty()?-1:st.top();
           maxArea = max(maxArea, heights[element] * (nse - pse - 1));
        }
         return  maxArea;
    }
};
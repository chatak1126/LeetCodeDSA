class Solution {
public:
    int minLights(vector<int>& lights) {
       int n= lights.size();

       vector<int> diff(n+1,0);

       for(int i=0; i<n; i++){
        if(lights[i]>0){
            int left = max(0, i - lights[i]);
            int right = min(n - 1, i + lights[i]);

            diff[left] +=1;
            diff[right+1] -=1;
        }
       }

       vector<bool> illuminated(n, false);
       int cnt = 0;
       for(int i=0; i<n; i++){
        cnt+=diff[i];
        if(cnt>0){
            illuminated[i] = true;
        }
       }

       int i=0;
       int xtraBulb = 0;
       while(i<n){
        if(illuminated[i]){
            i++;
        }
        else{
            int spot = min(i+1, n-1);
            int right = min(n - 1, spot + 1);

            xtraBulb++;
            i = right + 1;
        }
       }
       return xtraBulb;
    }
};
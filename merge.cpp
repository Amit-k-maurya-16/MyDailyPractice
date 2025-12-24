 void merge(int arr[], int l, int m, int r)
    {
         
         int l_size = m-l+1;
         int l_arr[l_size+1];
         
         for(int x = 0;x<l_size;x++){
             l_arr[x] = arr[x+l];
         }
         
         int r_size = r-m;
         int r_arr[r_size+1];

         for(int x = 0;x<r_size;x++){
             r_arr[x] = arr[x+m+1];
         }
         int x=0;
         int y=0;
         l_arr[l_size] = r_arr[r_size] = INT_MAX;
         for(int i=l;i<=r; i++){
             if(r_arr[y] >=l_arr[x]){
                 arr[i] = l_arr[x];
                 x++;
             }else{
                 arr[i] = r_arr[y];
                 y++;
             }
         }
         
         
         
    }
    public:
    void mergeSort(int arr[], int l, int r)
    {
       if (l>=r) return;
       
       int m  = (l+r)/2;
       
       mergeSort(arr,l,m);
       mergeSort(arr,m+1,r);
       merge(arr,l,m,r);
    }
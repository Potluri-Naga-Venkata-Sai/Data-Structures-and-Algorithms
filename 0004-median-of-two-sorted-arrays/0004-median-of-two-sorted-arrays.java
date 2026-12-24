class Solution {
    public double findMedianSortedArrays(int[] num1, int[] num2) {
        int size=num1.length+num2.length;
        int arr[]=new int[size];
        for(int i=0;i<num1.length;i++){
            arr[i]=num1[i];
        }
        for(int j=0;j<num2.length;j++){
            arr[num1.length+j]=num2[j];
        }
        Arrays.sort(arr);
        if(arr.length%2==1){
            return arr[size/2];
        }else{
            return (arr[size/2]+arr[(size/2)-1])/2.0;
        }
    }
}
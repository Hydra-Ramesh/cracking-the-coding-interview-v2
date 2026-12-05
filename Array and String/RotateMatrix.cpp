/*
 * Given an image represented by an N x N matrix, where each pixel in the image is 4 bytes,
 * write a method to rotate the image by 90 degrees.
 */

 #include<iostream>
 #include<vector>
 #include<algorithm>
 using namespace std;

 /**
  * First transpose the matrix and then reverse each row to rotate the matrix by 90 degrees.
  * Time complexity: O(N^2), where N is the number of rows (or columns) in the matrix.
  */
vector<vector<int>>rotatematrix(vector<vector<int>>&matrix){
    
    int n = matrix.size();
    for(int i=0;i<n;i++){
        for(int j=i;j<n;j++){
            swap(matrix[i][j],matrix[j][i]);
        }
    }

    for(int i=0;i<n;i++){
        reverse(matrix[i].begin(),matrix[i].end());
    }
    return matrix;
}

 int main(){
    vector<vector<int>> matrix;
    for(int i=0;i<3;i++){
        vector<int> row;
        for(int j=0;j<3;j++){
            int x;
            cin>>x;
            row.push_back(x);
        }
        matrix.push_back(row);
    }

    vector<vector<int>> result = rotatematrix(matrix);
    for(int i=0;i<result.size();i++){
        for(int j=0;j<result[0].size();j++){
            cout<<result[i][j]<<" ";
        }
        cout<<endl;
    }
 }
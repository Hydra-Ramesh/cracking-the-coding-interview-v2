/*
 * Write an algorithm such that if an element in an MxN matrix is 0, its entire row and column are set to 0.
 */

 #include<iostream>
 #include<vector>
 using namespace std;

 /*
 * This function takes a matrix as input and returns the matrix with all rows and columns containing a 0 set to 0.
 * Time complexity: O(M*N), where M is the number of rows and N is the number of columns.
 * Space complexity: O(M+N), where M is the number of rows and N is the number of columns.
 */
 vector<vector<int>> zeroMatrix(vector<vector<int>>& matrix){
    int m = matrix.size();
    int n = matrix[0].size();
    vector<bool> row(m,false);
    vector<bool> col(n,false);

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(matrix[i][j] == 0){
                row[i] = true;
                col[j] = true;
            }
        }
    }

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(row[i] || col[j]){
                matrix[i][j] = 0;
            }
        }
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

    vector<vector<int>> result = zeroMatrix(matrix);
    for(int i=0;i<result.size();i++){
        for(int j=0;j<result[0].size();j++){
            cout<<result[i][j]<<" ";
        }
        cout<<endl;
    }

 }
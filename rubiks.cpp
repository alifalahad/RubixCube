#include <bits/stdc++.h>
using namespace std;
map<int, char> color;
map<pair<int, char>, int> mp;
int cutPhase=0;

void print(vector<vector<vector<int>>> v)
{
    cout << endl;
    for (int i = 0; i < 6; i++)
    {
        cout << "S" << i + 1 << "\t";
    }cout << endl;
    int tmpcut = cutPhase;
    for (int j = 0; j < 2; j++)
    {
        tmpcut = cutPhase;

        for (int i = 0; i < 3; i++)
        {
            for (int k = 0; k < 2; k++)
            {
                // cout << v[tmpcut][j][k] << " ";
                cout<<color[v[tmpcut%6][j][k]]<<" ";
            }
            cout << "\t";
            for(int k=0;k<2;k++){
                cout<<color[v[(3+tmpcut)%6][j][k]]<<" ";
            }
            cout<<"\t";
            tmpcut++;
        }
        cout << endl;
    }
    cout << endl;
}

int main()
{

    vector<vector<vector<int>>> Grid(6, vector<vector<int>>(2, vector<int>(2)));
    // color

    color[0] = 'W';
    color[1] = 'R';
    color[2] = 'G';
    color[3] = 'Y';
    color[4] = 'O';
    color[5] = 'B';

     cutPhase = 0;
    // phase setter
    mp[{0, 'U'}] = 5;
    mp[{0, 'D'}] = 2;
    mp[{0, 'R'}] = 1;
    mp[{0, 'L'}] = 4;

    mp[{1, 'U'}] = 0;
    mp[{1, 'D'}] = 3;
    mp[{1, 'R'}] = 5;
    mp[{1, 'L'}] = 2;

    mp[{2, 'U'}] = 0;
    mp[{2, 'D'}] = 3;
    mp[{2, 'R'}] = 1;
    mp[{2, 'L'}] = 4;

    mp[{3, 'U'}] = 2;
    mp[{3, 'D'}] = 5;
    mp[{3, 'R'}] = 1;
    mp[{3, 'L'}] = 4;

    mp[{4, 'U'}] = 0;
    mp[{4, 'D'}] = 3;
    mp[{4, 'R'}] = 2;
    mp[{4, 'L'}] = 5;

    mp[{5, 'U'}] = 0;
    mp[{5, 'D'}] = 0;
    mp[{5, 'R'}] = 1;
    mp[{5, 'L'}] = 4;

    
    for (int i = 0; i < 6; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            for (int k = 0; k < 2; k++)
            {
                Grid[i][j][k] = i;
            }
        }
    }

    while(true){
        print(Grid);
        int m;
        cin>>m;
        if(m==0) break;
        char d;
        cin>>d;
        if(m==2){
            cutPhase=mp[{cutPhase,d}];
        }
        else{
            // perform rotation
            //prottek
            //ager save
            //cur -> save
            //loop
            //present
            int tmp=cutPhase;
            
            for(int i=0;i<3;i++){
                
                if(d=='U'){
                    for(int j=0;j<2;j++){
                        swap(Grid[tmp][j][1],Grid[mp[{tmp,'D'}]][j][1]);
                      
                    }
                    tmp=mp[{tmp,'D'}];
                    

                }
                else if(d=='D'){
                    for(int j=0;j<2;j++){
                        swap(Grid[tmp][j][1],Grid[mp[{tmp,'U'}]][j][1]);
                      
                    }
                    tmp=mp[{tmp,'U'}];
                }
                else if(d=='R'){
                    for(int j=0;j<2;j++){
                        swap(Grid[tmp][1][j],Grid[mp[{tmp,'L'}]][1][j]);
                      
                    }
                    tmp=mp[{tmp,'L'}];
                }
                else if(d=='L'){
                    for(int j=0;j<2;j++){
                        swap(Grid[tmp][1][j],Grid[mp[{tmp,'R'}]][1][j]);    
                    }
                    tmp=mp[{tmp,'R'}];
                }

                //   tmp=mp[{tmp,d}];


            }
        }
    }
}
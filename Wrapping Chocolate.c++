#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    cin >> N >> M;

    vector<pair<int,int>> choc(N), box(M);

    for(int i=0;i<N;i++) cin >> choc[i].first;
    for(int i=0;i<N;i++) cin >> choc[i].second;

    for(int i=0;i<M;i++) cin >> box[i].first;
    for(int i=0;i<M;i++) cin >> box[i].second;

    sort(choc.begin(), choc.end(), greater<>());
    sort(box.begin(), box.end(),greater<>());

    multiset<int> lengths;
    int j = 0;

    for(int i=0;i<N;i++){
        while(j<M && box[j].first >= choc[i].first){
            lengths.insert(box[j].second);
            j++;
        }

        auto it = lengths.lower_bound(choc[i].second);

        if(it == lengths.end()){
            cout << "No\n";
            return 0;
        }

        lengths.erase(it);
    }

    cout << "Yes\n";
    return 0;
}
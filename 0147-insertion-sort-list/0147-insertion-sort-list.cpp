/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

 using vi = vector<int>;
using ll = long long;
using vii = vector<vi>;
#define ss(s) scanf("%s", s)
#define pi(x) printf("%d\n", x)
#define f first
#define s second
using pq1 = priority_queue<int>;
using pq2 = priority_queue<int, vector<int>, greater<>>;
#define endl '\n'
#define FORN(I,K, N) for(int I = K; I < (N); ++I)
#define SZ(X) X.size()
#define ALL(v) v.begin(), v.end() 
const int mod = 1e9+7;
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template<class T> 
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>; 

ll binpow(ll a, ll b) {
    ll res = 1;
    a %= mod;

    while (b > 0) {
        if (b & 1)
            res = (res * a) % mod;
        a = (a * a) % mod; 
        b >>= 1;
    }
    return res;
}
random_device rd;
mt19937 gen(rd());
uniform_int_distribution<int> dist(1,100);
int x = dist(gen);

void add(ll &a, ll b) {
    a = (a + b) % mod;
}
class Solution {
public:
    ListNode* insertionSortList(ListNode* head) {
        
        ListNode* curr = head;
        vector<int> arr;
        ListNode* nom = new ListNode(0);
        int cnt=0;
        while(curr) {
           int v = curr->val;
           int j = arr.size()-1;
           arr.push_back(v);
           while(j >= 0 && arr[j] > v) {
               arr[j+1] = arr[j];
               j = j-1;
           }
           arr[j+1] = v;
           curr=curr->next;
        }
        int j = 0;
        ListNode* cur = nom;
        for(auto x : arr) {
            cur->next = new ListNode(x);
            cur=cur->next;
        }
        return nom->next;



    }
};
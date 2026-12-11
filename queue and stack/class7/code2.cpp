//optimal approach of minstack
#include <bits/stdc++.h>
using namespace std;

stack<long long> st;
long long Min = LLONG_MAX;

void push(int val) {
    if (st.empty()) {
        Min = val;
        st.push(val);
    }
    else {
        if (val > Min) {
            st.push(val);
        }
        else {
            st.push(2LL * val - Min);
            Min = val;
        }
    }
}

void pop() {
    if (st.empty()) {
        return;
    }

    long long x = st.top();
    st.pop();

    if (x < Min) {
        Min = 2LL * Min - x;
    }

    if (st.empty()) {
        Min = LLONG_MAX;
    }
}

int top() {
    if (st.empty()) {
        return -1;
    }

    long long x = st.top();

    if (x < Min) {
        return Min;
    }

    return x;
}

long long getmin() {
    if (st.empty()) {
        return -1;
    }

    return Min;
}

int main() {

    push(5);
    push(3);
    push(7);
    push(2);

    cout << "Top element: " << top() << endl;
    cout << "Minimum element: " << getmin() << endl;

    pop();

    cout << "After pop:" << endl;
    cout << "Top element: " << top() << endl;
    cout << "Minimum element: " << getmin() << endl;

    return 0;
}

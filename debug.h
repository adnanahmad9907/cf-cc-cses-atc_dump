#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;

// Debug template begins ------------------------------------------------------------------------------------------------------------------
#define debug(...) cerr << "[" << #__VA_ARGS__ << "] = ", _print(__VA_ARGS__), cerr << endl;

void _print() {}

void _print(int t) { cerr << t; }
void _print(long t) { cerr << t; }
void _print(long long t) { cerr << t; }
void _print(unsigned t) { cerr << t; }
void _print(unsigned long t) { cerr << t; }
void _print(unsigned long long t) { cerr << t; }
void _print(float t) { cerr << t; }
void _print(double t) { cerr << t; }
void _print(long double t) { cerr << t; }
void _print(char t) { cerr << '\'' << t << '\''; }
void _print(const char *t) { cerr << '\"' << t << '\"'; }
void _print(string t) { cerr << '\"' << t << '\"'; }
void _print(bool t) { cerr << (t ? "true" : "false"); }

template <typename T, typename V>
void _print(pair<T, V> p)
{
    cerr << "{";
    _print(p.first);
    cerr << ", ";
    _print(p.second);
    cerr << "}";
}
template <typename T>
void _print(vector<T> v)
{
    cerr << "[";
    for (auto &i : v)
        _print(i), cerr << " ";
    cerr << "]";
}
template <typename T>
void _print(list<T> v)
{
    cerr << "[";
    for (auto &i : v)
        _print(i), cerr << " ";
    cerr << "]";
}
template <typename T>
void _print(deque<T> v)
{
    cerr << "[";
    for (auto &i : v)
        _print(i), cerr << " ";
    cerr << "]";
}
template <typename T>
void _print(set<T> v)
{
    cerr << "{";
    for (auto &i : v)
        _print(i), cerr << " ";
    cerr << "}";
}
template <typename T>
void _print(unordered_set<T> v)
{
    cerr << "{";
    for (auto &i : v)
        _print(i), cerr << " ";
    cerr << "}";
}
template <typename T>
void _print(multiset<T> v)
{
    cerr << "{";
    for (auto &i : v)
        _print(i), cerr << " ";
    cerr << "}";
}
template <typename T>
void _print(stack<T> v)
{
    vector<T> temp;
    while (!v.empty())
        temp.push_back(v.top()), v.pop();
    reverse(temp.begin(), temp.end());
    _print(temp);
}
template <typename T>
void _print(queue<T> v)
{
    vector<T> temp;
    while (!v.empty())
        temp.push_back(v.front()), v.pop();
    _print(temp);
}
template <typename T>
void _print(priority_queue<T> v)
{
    vector<T> temp;
    while (!v.empty())
        temp.push_back(v.top()), v.pop();
    _print(temp);
}
template <typename T>
void _print(priority_queue<T, vector<T>, greater<T>> v)
{
    vector<T> temp;
    while (!v.empty())
        temp.push_back(v.top()), v.pop();
    _print(temp);
}

template <typename T, typename V>
void _print(map<T, V> v)
{
    cerr << "{";
    for (auto &i : v)
        _print(i), cerr << " ";
    cerr << "}";
}
template <typename T, typename V>
void _print(unordered_map<T, V> v)
{
    cerr << "{";
    for (auto &i : v)
        _print(i), cerr << " ";
    cerr << "}";
}

template <typename T>
void _print(T *arr, int size)
{
    cerr << "[";
    for (int i = 0; i < size; ++i)
        _print(arr[i]), cerr << " ";
    cerr << "]";
}

template <typename T, typename... Args>
void _print(T t, Args... args)
{
    _print(t);
    cerr << ", ";
    _print(args...);
}
// Debug template ends --------------------------------------------------------------------------------------------------------------------

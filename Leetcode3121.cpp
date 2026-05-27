#include<iostream>
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int numberOfSpecialChars(string word) {
        vector<pair<char,int>> v;
        for(int i=0;i<word.size();i++)
        {
            if(word[i]>='A' && word[i]<='Z')
            {
                auto it=find_if(v.begin(),v.end(),[&](pair<char,int> p){
                    return p.first==tolower(word[i]);
                });
                if(it!=v.end())
                {
                    int idx=it-v.begin();
                    if(v[idx].second==0)
                    {
                        v[idx].second=1;
                    }
                }
                else
                {
                    v.push_back({tolower(word[i]),-1});
                }
            }
            if(word[i]>='a' && word[i]<='z')
            {
                auto it=find_if(v.begin(),v.end(),[&](pair<char,int> p){
                    return p.first==word[i];
                });
                if(it!=v.end())
                {
                    int idx=it-v.begin();
                    if(v[idx].second==1)
                    {
                        v[idx].second=-1;
                    }
                }
                else
                {
                    v.push_back({word[i],0});
                }
            }
        }
        int count=0;
        for(int i=0;i<v.size();i++)
        {
            if(v[i].second==1)
            {
                count++;
            }
        }
        return count;
    }
};
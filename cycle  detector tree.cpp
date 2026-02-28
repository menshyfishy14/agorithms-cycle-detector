#include<iostream>
#include<vector>    
#include<unordered_map>
#include<algorithm>
using namespace std ;
 
bool dfscycle(int n , int parent,vector<bool>&visited,vector<vector<int>>&graph){

    visited[n] = true ; 
    for(int i :graph[n]){
if(visited[i]&& i!=parent) return true ;
else if(!visited[i]){
 if(dfscycle(i,n,visited,graph))return true ; 
}
    }
    return false ; 

}
bool dfscycledirected(int n ,vector<bool>&visited,vector<bool>&instack,vector<vector<int>>&graph ){
visited[n]=true ; 
instack[n]=true; 
for(int k :graph[n]){
if(!visited[k]){if(dfscycledirected(k,visited,instack,graph)) return true ;}

if(instack[k])return true; 
}
instack[n]=false ; //finished the root and no cycle 
return false ; 
 
}
 

  bool canFinish(int numCourses, vector<vector<int>>& prerequisites) { 

    vector<vector<int>> g(numCourses) ; 
    vector<bool>visited(numCourses) ;
     vector<bool>instack(numCourses); 

   for(int i = 0; i < prerequisites.size(); i++){
    int a = prerequisites[i][0];
    int b = prerequisites[i][1];
    g[b].push_back(a);
}
for(int i=0 ; i<g.size();i++){
if(!visited[i]){
if(dfscycledirected(i,visited,instack,g)) return false ;

}
}
return true  ; 

    } 
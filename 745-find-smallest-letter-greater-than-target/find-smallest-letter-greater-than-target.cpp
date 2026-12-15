class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
           char val='{';
      for(int i=0;i<letters.size();i++){
     
        if(letters[i]>target && letters[i]<val)
        val=letters[i];
      }  
      if(val=='{')
      return letters[0];
return val;}
};
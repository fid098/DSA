class Solution {
public:
    string longestDiverseString(int a, int b, int c) {
        /*
            a string is happy if 
            - contains a,b,c only
            - does not contain aaa,bbb,ccc as substring
            - contains at most a occurences of letter a 
            - contains at most b occurences of letter b
            - contains at most c occurences of letter c

            return the longest possible happy string.
            if no such string return "";

            a = 1, b = 1, c = 7
            maxh = [{7,c}, {1,a}, {1,b}]

            s = "c"  last_str = "c", cons += 1
            maxh = [{6,c}, {1,a}, {1,b}]
            s = "cc"  pop == last_str, cons = 2
            maxh = [{5,c}, {1,a}, {1,b}] , pop == last_str and cons = 2, pop a
            s = "cca", last_str = a, cons = 1
            maxh = [{5,c}, {1,b}] 
            s = "ccac" last_str = c, cons = 1
            maxh = [{4,c}, {1,b}], pop == last_str, cons = 2
            s = "ccacc" 
            maxh = [{3,c}, {1,b}], pop == last_str and cons = 2, pop b
            s = "ccaccb" last_str = b , cons = 1
            maxh = [{3,c}], last_str = b, cons = 1
            s = "ccaccbc" pop == last_str, cons = 1
            maxh = [{2,c}], last_str = b, cons = 2
            s = "ccaccbcc" pop == last_str, cons = 2
            maxh = [{1,c}], last_str = b and cons = 2
            so break
            


        */

        using Pair = std::pair<int,int>;
        std::priority_queue<Pair> maxh;
        if (a > 0) maxh.push({a, 'a'});
        if (b > 0) maxh.push({b, 'b'});
        if (c > 0) maxh.push({c, 'c'});

        std::string res = "";
        
        while (!maxh.empty()){
            Pair first = maxh.top();
            maxh.pop();
            char c1 = first.second;


            int sz = res.size();
            if (sz >= 2 && res[sz - 1] == c1 && res[sz - 2] == c1){
                if (maxh.empty()){
                    break;
                }

                Pair second = maxh.top();
                maxh.pop();
                char c2 = second.second;
                res += c2;

                maxh.push(first);
                second.first--;
                
                if (second.first > 0){
                    maxh.push(second);
                }
            }

            else{
                res += c1;
                first.first--;
                if (first.first > 0){
                    maxh.push(first);
                }
            }
        }

        return res;
    }
};
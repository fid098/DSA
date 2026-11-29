class Solution {
    std::unordered_map<std::string, std::string> parent;
public:
    //DSU template for add, find and merge
    void add(const std::string& x){
        if (!parent.contains(x)){
            parent[x] = x;
            }
        }
    
    std::string find(const std::string& x){
        add(x);
        if (parent[x] != x){
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void unite(std::string x, std::string y){
        std::string rx = find(x);
        std::string ry = find(y);
        if (rx == ry){
            return;
        }
        parent[ry] = rx;
    }

    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        /*
            accounts is a list of accounts 
            - each element accounts[i] is a list of strings 
            - first element accounts[i][0] is a name 
            - rest of the elements are emails representing emails of the account

            we want to merge these accounts 
            two accounts belong to the same person if there is a common email to both accounts
            we are only using emails to group these accounts 

            group each by index 

        */
        std::unordered_map<std::string, std::string> owner; //key is the name

        //union every email in a row, with the first email 
        for (auto& acc : accounts){
            std::string name = acc[0];
            std::string first = name + "\n" + acc[1];
            for (int i {1}; i < acc.size(); i++){
                std::string key = name + "\n" + acc[i];
                //have each email point to the name, name+email -> name
                owner[key] = name;
                unite(first, key);
            }
        }

        //group keys by their root 
        std::unordered_map<std::string, std::vector<std::string>> groups;
        for (auto& [key, name] : owner){
            std::string email = key.substr(name.size() + 1); //remove name + "\n"
            groups[find(key)].push_back(email);
        }

        //build each row, name followed by its sorted emails 
        std::vector<std::vector<std::string>> result;
        for (auto& [root, emails]: groups){
            std::sort(emails.begin(), emails.end());
            std::vector<std::string> row{owner[root]};
            row.insert(row.end(), emails.begin(), emails.end());
            result.push_back(std::move(row));
        }

        std::sort(result.begin(), result.end());
        return result;
        
    }
};
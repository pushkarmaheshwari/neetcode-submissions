class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded = "";
        for(auto &str: strs){
            encoded += to_string(str.size());
            encoded += '#';
            encoded += str;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        bool counting = true;
        string num = "";
        string word = "";
        int count = 0;
        vector<string> decoded;
        for(char& c: s){
            if(counting == true){
                if(c == '#'){
                    if(num == "0"){
                        decoded.push_back("");
                        num = "";
                        continue;
                    }
                    counting = false;
                    continue;
                }
                num += c;
            }
            else{
                if(count == 0){
                    count = stoi(num);
                }
                count--;
                word += c;
                if(count == 0){
                    decoded.push_back(word);
                    counting = true;
                    num = "";
                    word = "";
                }
            }
        }
        return decoded;
    }
};

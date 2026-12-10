
class Solution {
public:
    vector<vector<string>> findDuplicate(vector<string>& paths) {

        unordered_map<string, vector<string>> mp;

        for (string path : paths) {

            stringstream ss(path);
            string directory, file;

            getline(ss, directory, ' ');

            while (getline(ss, file, ' ')) {

                int pos = file.find('(');

                string name = file.substr(0, pos);
                string content = file.substr(pos + 1,
                                             file.size() - pos - 2);

                string fullPath = directory + "/" + name;

                mp[content].push_back(fullPath);
            }
        }

        vector<vector<string>> ans;

        for (auto it : mp) {
            if (it.second.size() > 1) {
                ans.push_back(it.second);
            }
        }

        return ans;
    }
};

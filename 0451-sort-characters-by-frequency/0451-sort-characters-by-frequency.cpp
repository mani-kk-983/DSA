class Solution {
public:
    string frequencySort(const string& s) {
        int n = s.length();

        unordered_map<char, int> frequency;
        vector<char> uniqueCharacters;

        for (char character : s) {
            if (
                frequency.find(character) ==
                frequency.end()
            ) {
                uniqueCharacters.push_back(character);
            }

            frequency[character]++;
        }

        vector<vector<char>> buckets(n + 1);

        for (char character : uniqueCharacters) {
            buckets[frequency[character]].push_back(
                character
            );
        }

        string result;
        result.reserve(n);

        for (int count = n; count >= 1; count--) {
            for (char character : buckets[count]) {
                result.append(count, character);
            }
        }

        return result;
    }
};

#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
#include <string>
using namespace std;

class Solution
{
public:
	vector<vector<string> > groupAnagrams(vector<string>& strs)
	{
		unordered_map<string, vector<string> > groups;
		for (auto str : strs)
		{
			string key = str;
			sort(key.begin(), key.end());
			groups[key].push_back(str);
		}

		vector<vector<string> > result;
		for (auto kv : groups)
		{
			result.push_back(kv.second);
		}

		return result;
	}

	void printInputData(const vector<string>& data)
	{
		cout << "input:" << endl;
		for (int i = 0; i < data.size(); i++)
		{
			cout << data[i] << " ";
		}
		cout << endl;
	}

	void printOutputData(const vector<vector<string>>& data)
	{
		cout << "output:" << endl;
		for (int i = 0; i < data.size(); i++)
		{
			for (int j = 0; j < data[i].size(); j++)
			{
				cout << data[i][j] << " ";
			}
			cout << endl;
		}
		cout << endl;
	}
};

void Test1()
{
	vector<string> inputData{ "eat", "tea", "tan", "ate", "nat", "bat" };
	Solution so;
	vector<vector<string>> outputData = so.groupAnagrams(inputData);
	so.printInputData(inputData);
	so.printOutputData(outputData);
}

void Test2()
{
	vector<string> inputData;
	Solution so;
	vector<vector<string>> outputData = so.groupAnagrams(inputData);
	so.printInputData(inputData);
	so.printOutputData(outputData);
}

void Test3()
{
	vector<string> inputData{ "a" };
	Solution so;
	vector<vector<string>> outputData = so.groupAnagrams(inputData);
	so.printInputData(inputData);
	so.printOutputData(outputData);
}

int main()
{
	Test1();
	Test2();
	Test3();

	system("pause");
	return 0;
}


/*

给你一个字符串数组，请你将 字母异位词 组合在一起。可以按任意顺序返回结果列表。


示例 1:

输入: strs = ["eat", "tea", "tan", "ate", "nat", "bat"]

输出: [["bat"],["nat","tan"],["ate","eat","tea"]]

解释：

在 strs 中没有字符串可以通过重新排列来形成 "bat"。
字符串 "nat" 和 "tan" 是字母异位词，因为它们可以重新排列以形成彼此。
字符串 "ate" ，"eat" 和 "tea" 是字母异位词，因为它们可以重新排列以形成彼此。
示例 2:

输入: strs = [""]

输出: [[""]]

示例 3:

输入: strs = ["a"]

输出: [["a"]]



提示：

1 <= strs.length <= 104
0 <= strs[i].length <= 100
strs[i] 仅包含小写字母

*/
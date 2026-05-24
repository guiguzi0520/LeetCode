#include <iostream>
#include <vector>
#include <unordered_set>
#include <algorithm>
#include <string>
using namespace std;

class Solution
{
public:
	int longestConsecutive(vector<int>& nums)
	{
		// 1. 用无序集合去重，支持快速查找
		unordered_set<int> numSet(nums.begin(), nums.end());
		int maxLen = 0;  // 记录最长连续序列长度

		for (int num : numSet)
		{
			// 关键：只处理连续序列的起点（num-1不存在）
			if (numSet.find(num - 1) == numSet.end())
			{
				int curNum = num;    // 当前连续数
				int curLen = 1;      // 当前序列长度

				// 向后查找连续数字
				while (numSet.find(curNum + 1) != numSet.end())
				{
					curNum += 1;
					curLen += 1;
				}

				// 更新最大长度
				maxLen = max(maxLen, curLen);
			}
		}

		return maxLen;
	}

	void printInputData(const vector<int>& data)
	{
		cout << "input:" << endl;
		for (int i = 0; i < data.size(); i++)
		{
			cout << data[i] << " ";
		}
		cout << endl;
	}
};

void Test1()
{
	vector<int> inputData{ 100,4,200,1,3,2 };
	Solution so;
	int len = so.longestConsecutive(inputData);
	so.printInputData(inputData);
	cout << "maxLen: " << len << endl;
}

void Test2()
{
	vector<int> inputData{ 0,3,7,2,5,8,4,6,0,1 };
	Solution so;
	int len = so.longestConsecutive(inputData);
	so.printInputData(inputData);
	cout << "maxLen: " << len << endl;
}

void Test3()
{
	vector<int> inputData{ 1,0,1,2 };
	Solution so;
	int len = so.longestConsecutive(inputData);
	so.printInputData(inputData);
	cout << "maxLen: " << len << endl;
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

给定一个未排序的整数数组 nums ，找出数字连续的最长序列（不要求序列元素在原数组中连续）的长度。

请你设计并实现时间复杂度为 O(n) 的算法解决此问题。



示例 1：

输入：nums = [100,4,200,1,3,2]
输出：4
解释：最长数字连续序列是 [1, 2, 3, 4]。它的长度为 4。
示例 2：

输入：nums = [0,3,7,2,5,8,4,6,0,1]
输出：9
示例 3：

输入：nums = [1,0,1,2]
输出：3


提示：

0 <= nums.length <= 105
-109 <= nums[i] <= 109

*/
#include <iostream>
#include <vector>
#include <map>
using namespace std;

class Solution
{
public:
	vector<int> twoSum(vector<int>& nums, int target)
	{
		for (int i = 0; i < nums.size(); i++)
		{
			auto it = mapValue2Index.find(target - nums[i]);
			if (it != mapValue2Index.end())
			{
				return { it->second, i };
			}
			else
			{
				mapValue2Index.insert({ nums[i], i });
			}
		}
		return {};
	}

	void printData(const vector<int>& data)
	{
		for (int i = 0; i < data.size(); i++)
		{
			cout << data[i] << " ";
		}
		cout << endl;
	}

private:
	map<int, int> mapValue2Index;
};

void Test1()
{
	Solution so;
	vector<int> result;
	int target = 9;
	vector<int> data{ 2,7,11,15 };

	so.printData(data);
	cout << "target: " << target << endl;

	result = so.twoSum(data, target);

	so.printData(result);
	cout << endl;
}

void Test2()
{
	Solution so;
	vector<int> result;
	int target = 6;
	vector<int> data{ 3,2,4 };

	so.printData(data);
	cout << "target: " << target << endl;

	result = so.twoSum(data, target);

	so.printData(result);
	cout << endl;
}

void Test3()
{
	Solution so;
	vector<int> result;
	int target = 6;
	vector<int> data{ 3,3 };

	so.printData(data);
	cout << "target: " << target << endl;

	result = so.twoSum(data, target);

	so.printData(result);
	cout << endl;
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

给定一个整数数组 nums 和一个整数目标值 target，请你在该数组中找出 和为目标值 target  的那 两个 整数，并返回它们的数组下标。

你可以假设每种输入只会对应一个答案，并且你不能使用两次相同的元素。

你可以按任意顺序返回答案。



示例 1：

输入：nums = [2,7,11,15], target = 9
输出：[0,1]
解释：因为 nums[0] + nums[1] == 9 ，返回 [0, 1] 。
示例 2：

输入：nums = [3,2,4], target = 6
输出：[1,2]
示例 3：

输入：nums = [3,3], target = 6
输出：[0,1]

*/
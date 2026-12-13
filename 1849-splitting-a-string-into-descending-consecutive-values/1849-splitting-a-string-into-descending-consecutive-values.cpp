class Solution {
	bool dfs(int index, long long firstVal, string& str)
	{
		if (index == str.length())
			return true;

		for (int j = index; j < str.length(); j++) {
			long long secondVal = stoll(str.substr(index, j - index + 1));

			//If current val is 1 less than prev, then proceed for further valuation
			if (secondVal + 1 == firstVal && dfs(j + 1, secondVal, str))
				return true;

			//if current val is greater than prev value then no point in proceeding further
			else if (secondVal > firstVal)
				return false;
		}
		return false;
	}

public:

	bool splitString(string s)
	{
		//take out leading zeros
		while (s[0] == '0') {
			s.erase(0, 1);
		}

		int len = s.length();

		//special case: if len is 1 then it has to be false
		if (len == 1)
			return false;

		//max length of first number can be half of original string length
		if (len % 2 == 0)
			len = len / 2;
		else
			len = (len / 2) + 1;

		for (int i = 0; i < len; i++) {
			long long firstVal = stoll(s.substr(0, i + 1));
			if (dfs(i + 1, firstVal, s))
				return true;
		}
		return false;
	}
};
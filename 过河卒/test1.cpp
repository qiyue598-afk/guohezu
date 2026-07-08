#include<iostream>
using namespace std;
const int MAXN = 25;
long long f[MAXN];
int nx[8] = {-1 ,-1 ,-2 ,-2 ,1 ,1 ,2 ,2 };
int ny[8] = {2 ,-2, 1, -1, 2, -2, 1, -1 };
bool ban[MAXN][MAXN] = {false};
int main()
{
	int n, m, x, y;
	cin >> n >> m >> x >> y;
	ban[x][y] = true;
	for (int i = 0; i < 8; i++)
	{
		int dx = x + nx[i];
		int dy = y + ny[i];
		if (dx <= n && dx >= 0 && dy <= m && dy >= 0)
			ban[dx][dy] = true;
	}
	f[0] = 1;
	for (int i = 0; i <= n; i++)
	{
		for(int j = 0; j <=m; j++)
		{
			if (ban[i][j])
			{
				f[j] = 0;
				continue;
			}
			if (j > 0)
			{
				f[j] += f[j - 1];
			}
		}
	}
	cout << f[m] << endl;
	return 0;
}
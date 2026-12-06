class Solution(object):
    def generate(self, o, c, path, ans):
        if o == 0 and c == 0:
            ans.append(path)
            return

        if o > 0:
            self.generate(o - 1, c, path + "(", ans)

        if c > o:
            self.generate(o, c - 1, path + ")", ans)

    def generateParenthesis(self, n):
        ans = []
        self.generate(n, n, "", ans)
        return ans
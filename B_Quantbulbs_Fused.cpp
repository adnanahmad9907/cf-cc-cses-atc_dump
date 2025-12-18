#include <bits/stdc++.h>
using namespace std;

vector<string> solution(vector<vector<string>> &paragraphs, vector<string> &aligns, int width)
{
    vector<string> result;

    for (int p = 0; p < paragraphs.size(); p++)
    {
        string align = aligns[p];
        string line = "";

        for (string &word : paragraphs[p])
        {
            if (line.empty())
            {
                line = word;
            }
            else if (line.size() + 1 + word.size() <= width)
            {
                line += " " + word;
            }
            else
            {
                // align and push current line
                if (align == "LEFT")
                {
                    line += string(width - line.size(), ' ');
                }
                else if (align == "RIGHT")
                {
                    line = string(width - line.size(), ' ') + line;
                }
                result.push_back(line);
                line = word;
            }
        }

        // last line
        if (!line.empty())
        {
            if (align == "LEFT")
            {
                line += string(width - line.size(), ' ');
            }
            else if (align == "RIGHT")
            {
                line = string(width - line.size(), ' ') + line;
            }
            result.push_back(line);
        }
    }

    return result;
}

int main()
{
    vector<vector<string>> paragraphs = {
        {"This", "is", "a", "test"},
        {"Align", "me", "right", "please"}};
    vector<string> aligns = {"LEFT", "RIGHT"};
    int width = 16;

    vector<string> output = solution(paragraphs, aligns, width);
    for (string &line : output)
    {
        cout << "\"" << line << "\"" << endl;
    }
}

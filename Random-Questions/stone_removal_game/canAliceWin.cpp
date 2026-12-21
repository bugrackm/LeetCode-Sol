class Solution 
{
public:
    bool canAliceWin(int n) 
    {
        bool doesAliceWin = false;
        int removal_stone, turn;
        
        if (n < 10)
        {
            doesAliceWin = false;
            return (doesAliceWin);
        }
        
        turn = 0;
        removal_stone = 10;
        while (n >= removal_stone)
        {
            n = n - removal_stone;
            removal_stone -= 1;
            turn++;
        }

        if (removal_stone > n && !(turn % 2 == 0))
            doesAliceWin = true;
        return (doesAliceWin);
    }
};

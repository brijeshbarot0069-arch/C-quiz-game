#include <stdio.h>

int main()
{
    int i, score = 0;
    char ans;

    char correct[5] = {'C','D','C','C','B'};

    char q[5][100] = {
        "Who is father of C language?",
        "Basic unit of Boolean logic?",
        "Valid Boolean expression?",
        "Which is an output device?",
        "What is an algorithm?"
    };

    char op[5][4][40] = {
        {"Steve Jobs","James Gosling","Dennis Ritchie","Rasmus Lerdorf"},
        {"Expression","Predicate","Variable","Bit"},
        {"A+B","A-B","A&&B","A//B"},
        {"Keyboard","Mouse","Monitor","Scanner"},
        {"Drawing","Step by step solution","Gaming","Typing"}
    };

    for(i=0; i<5; i++)
    {
        printf("\\nQ%d. %s\\n",i+1,q[i]);
        printf("A. %s\\n",op[i][0]);
        printf("B. %s\\n",op[i][1]);
        printf("C. %s\\n",op[i][2]);
        printf("D. %s\\n",op[i][3]);

        printf("Enter answer: ");
        scanf(" %c",&ans);

        if(ans >= 'a' && ans <= 'z')
            ans = ans - 32;

        if(ans == correct[i])
        {
            printf("Correct!\\n");
            score++;
        }
        else
            printf("Wrong!\\n");
    }

    printf("\\nTotal Score = %d/5",score);
    printf("\\nPercentage = %.2f%%",score*20.0);

    switch(score)
    {
        case 5: printf("\\nExcellent!"); break;
        case 4: printf("\\nVery Good!"); break;
        case 3: printf("\\nGood!"); break;
        default: printf("\\nKeep Practicing!");
    }

    return 0;
}

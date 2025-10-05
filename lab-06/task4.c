#include <stdio.h>
#include <ctype.h>
#include <string.h>
int main()
{
    char name[6], password[7];
    int i = 0, isLower = 0, isUpper = 0, isDigit = 0, validName = 0, validPassword = 0, isAlphabet = 1;

    printf("Enter your name: ");
    while (i < 5)
    {
        name[i] = getchar();
        if (name[i] == '\n' || name[i] == ' ' || name[i] == '\0')
        {
            continue;
        }
        if (!isalpha(name[i]))
        {
            isAlphabet = 0;
            break;
        }
        char extra = getchar();
if (extra != '\n' && extra != EOF) {
    printf("\nInvalid name. name must be exactly 5 characters long (no more, no less).");
    return -1;
}

        i++;
    }
    name[i] = '\0';
    if (i == 5 && isAlphabet)
    {
        validName = 1;
    }
    else if (i != 5)
    {
        printf("\nInvalid name. Name must be 5 characters long.");
        return -1;
    }
    else
    {
        printf("\nInvalid name. Name must contain only alphabets.");
        return -1;
    }

    while (getchar() != '\n');
        

    printf("Enter your password: ");
    int j = 0;
    while (j < 6)
    {
        password[j] = getchar();
        if (password[j] == '\n' || password[j] == ' ' || password[j] == '\0')
        {
            continue;
        }
        else
        {
            if (isdigit(password[j]))
            {
                isDigit = 1;
            }
            if (islower(password[j]))
            {
                isLower = 1;
            }
            if (isupper(password[j]))
            {
                isUpper = 1;
            }
        }
char extra = getchar();
if (extra != '\n' && extra != EOF) {
    printf("\nInvalid password. Password must be exactly 6 characters long (no more, no less).");
    return -1;
}

        j++;
    }
    password[j] = '\0';
    if (j == 6 && isDigit && isLower && isUpper)
    {
        validPassword = 1;
    }
    else if (j != 6)
    {
        printf("\nInvalid password. Password must be 6 characters long.");
        return -1;
    }
    else if (!isDigit)
    {
        printf("\nInvalid password. Password must contain at least one digit.");
        return -1;
    }
    else if (!isLower)
    {
        printf("\nInvalid password. Password must contain at least one lowercase letter.");
        return -1;
    }
    else if (!isUpper)
    {
        printf("\nInvalid password. Password must contain at least one uppercase letter.");
        return -1;
    }

    if (validName && validPassword)
    {
        printf("\nAccount Created Successfully");
    }
    else
    {
        return 0;
    }

    while (getchar() != '\n');
    

    char LoginName[6], LoginPassword[7];
    int k = 0;
    printf("\nEnter your login name: ");
    while (k < 5)
    {
        LoginName[k] = getchar();
        if (LoginName[k] == '\n' || LoginName[k] == ' ' || LoginName[k] == '\0')
        {
            break;
        }
        k++;
    }
    LoginName[k] = '\0';
    if (k == 5)
    {
        printf("\nLogin Name: %s", LoginName);
    }
    else
    {
        printf("\nInvalid login name. Login name must be 5 characters long.");
        return -1;
    }

    while (getchar() != '\n');
        

    printf("\nEnter your login password: ");
    int l = 0;
    while (l < 6)
    {
        LoginPassword[l] = getchar();
        if (LoginPassword[l] == '\n' || LoginPassword[l] == ' ' || LoginPassword[l] == '\0')
        {
            break;
        }
        l++;
    }
    LoginPassword[l] = '\0';
    if (l == 6)
    {
        printf("\nLogin Password: %s", LoginPassword);
    }
    else
    {
        printf("\nInvalid login password. Login password must be 6 characters long.");
        return -1;
    }

    if (strcmp(LoginName, name) == 0 && strcmp(LoginPassword, password) == 0)
    {
        printf("\nWelcome %s! Login Successful", name);
    }
    else
    {
        printf("\nInvalid login name or password. Please try again.");
        return -1;
    }
}

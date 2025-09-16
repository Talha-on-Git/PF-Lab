#include <stdio.h>

int main() {
    float akhlaq, honesty, prayer, sawm, zakat, social, conflict;
    float CI;

    printf("Enter Akhlaq & Manners score (0-10): ");
    scanf("%f", &akhlaq);
    printf("Enter Honesty & Trustworthiness score (0-10): ");
    scanf("%f", &honesty);
    printf("Enter Prayer Regularity (0=Irregular, 1=Regular): ");
    scanf("%f", &prayer);
    printf("Enter Fasting (0=Never, 1=Sometimes, 2=Always): ");
    scanf("%f", &sawm);
    printf("Enter Zakat & Charity score (0-10): ");
    scanf("%f", &zakat);
    printf("Enter Social Behavior score (0-10): ");
    scanf("%f", &social);
    printf("Enter Conflict Resolution Skills score (0-10): ");
    scanf("%f", &conflict);

    CI = (akhlaq*2.5) + (honesty*2.0) + (prayer*15.0) + (sawm*5.0) + (zakat*1.0) + (social*1.0) + (conflict*1.0);

    printf("\nCharacter Index (CI): %.2f\n", CI);

    if (CI >= 85 && CI <= 100) {
        printf("Classification: Excellent Muslim Character\n");
        printf("Remarks: Role model for society\n");
        if (prayer == 0) {
            printf("Note: However, regular prayers are essential!\n");
        }
    }
    else if (CI >= 70 && CI <= 84) {
        printf("Classification: Good Muslim Character\n");
        printf("Remarks: Practicing believer\n");
        if (sawm == 0) {
            printf("Note: Try to observe fasting regularly.\n");
        }
    }
    else if (CI >= 50 && CI <= 69) {
        printf("Classification: Average Character\n");
        printf("Remarks: Needs minor improvement\n");
    }
    else if (CI >= 30 && CI <= 49) {
        printf("Classification: Needs Improvement\n");
        printf("Remarks: Work on Akhlaq & Ibadah\n");
    }
    else if (CI < 30) {
        printf("Classification: Weak Character\n");
        printf("Remarks: Requires serious guidance\n");
    }
    else {
        printf("Invalid CI calculated! Please check input values.\n");
    }

    return 0;
}

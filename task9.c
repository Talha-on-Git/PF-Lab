#include <stdio.h>

int main() {
    int rainfall, riverFlow;

    printf("Enter rainfall (mm): ");
    scanf("%d", &rainfall);

    printf("Enter river flow (m^3/s): ");
    scanf("%d", &riverFlow);

    if (rainfall < 50 && riverFlow < 200) {
        printf("Risk Level: Low Risk\n");
    }
    else if (rainfall >= 50 && rainfall <= 100 && riverFlow >= 200 && riverFlow <= 500) {
        printf("Risk Level: Moderate Risk\n");
    }
    else if (rainfall >= 100 && rainfall <= 150 &&
             riverFlow >= 500 && riverFlow <= 800) {
        printf("Risk Level: High Risk\n");
    }
    else if (rainfall > 150 && riverFlow > 800) {
        printf("Risk Level: Severe Risk -- Evacuate!\n");
    }
    else {
        printf("No clear risk level\n");
    }

    return 0;
}

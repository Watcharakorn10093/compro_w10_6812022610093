#include <stdio.h>

int main() {
    int num_students = 3;
    float math_scores[num_students], phy_scores[num_students], chem_scores[num_students];
    float math_sum = 0, phy_sum = 0, chem_sum = 0;

    // รับคะแนนจากนักเรียน
    for (int i = 0; i < num_students; i++) {
        printf("Enter scores for Student %d:\n", i + 1);
        printf("Math: ");
        scanf("%f", &math_scores[i]);
        printf("Physics: ");
        scanf("%f", &phy_scores[i]);
        printf("Chemistry: ");
        scanf("%f", &chem_scores[i]);
    }

    // แสดงผลคะแนน
    printf("\nScore Table:\n");
    printf("Student\tMath\tPhysics\tChemistry\n");
    for (int i = 0; i < num_students; i++) {
        printf("%d\t%.2f\t%.2f\t\t%.2f\n", i + 1, math_scores[i], phy_scores[i], chem_scores[i]);
        math_sum += math_scores[i];
        phy_sum += phy_scores[i];
        chem_sum += chem_scores[i];
    }

    // คำนวณค่าเฉลี่ย
    printf("\nAverage per subject:\n");
    printf("Math: %.2f\n", math_sum / num_students);
    printf("Physics: %.2f\n", phy_sum / num_students);
    printf("Chemistry: %.2f\n", chem_sum / num_students);

    return

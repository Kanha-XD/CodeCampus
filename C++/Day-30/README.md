# 📘 𝖣𝖺𝗒 30 — 𝖲𝗍𝗎𝖽𝖾𝗇𝗍 𝖱𝖾𝗌𝗎𝗅𝗍 𝖬𝖺𝗇𝖺𝗀𝖾𝗋

𝖳𝗋𝖺𝖼𝗄: 𝖢++ 𝖯𝗋𝗈𝗀𝗋𝖺𝗆𝗆𝗂𝗇𝗀 · 𝖫𝖾𝗏𝖾𝗅: 𝖨𝗇𝗍𝖾𝗋𝗆𝖾𝖽𝗂𝖺𝗍𝖾

## 🎯 𝖫𝖾𝖺𝗋𝗇𝗂𝗇𝗀 𝖮𝖻𝗃𝖾𝖼𝗍𝗂𝗏𝖾

𝖢𝗋𝖾𝖺𝗍𝖾 𝖺 𝗌𝗆𝖺𝗅𝗅 𝗆𝖾𝗇𝗎-𝖽𝗋𝗂𝗏𝖾𝗇 𝗉𝗋𝗈𝗀𝗋𝖺𝗆 𝗍𝗈 𝖾𝗇𝗍𝖾𝗋 𝗈𝗇𝖾 𝗌𝗍𝗎𝖽𝖾𝗇𝗍'𝗌 𝗇𝖺𝗆𝖾 𝖺𝗇𝖽 𝗆𝖺𝗋𝗄𝗌, 𝗍𝗁𝖾𝗇 𝖽𝗂𝗌𝗉𝗅𝖺𝗒 𝗍𝗁𝖾 𝗋𝖾𝗌𝗎𝗅𝗍 𝗌𝗎𝗆𝗆𝖺𝗋𝗒.

## 🧠 𝖢𝗈𝗇𝖼𝖾𝗉𝗍𝗌 𝖴𝗌𝖾𝖽

𝗌𝗍𝗋𝗎𝖼𝗍𝗎𝗋𝖾𝗌, 𝖺𝗋𝗋𝖺𝗒𝗌, 𝗆𝖾𝗇𝗎, 𝗅𝗈𝗈𝗉𝗌, 𝖼𝗈𝗇𝖽𝗂𝗍𝗂𝗈𝗇𝗌

## 🪜 𝖠𝗅𝗀𝗈𝗋𝗂𝗍𝗁𝗆

1. 𝖱𝖾𝖺𝖽 𝗍𝗁𝖾 𝗋𝖾𝗊𝗎𝗂𝗋𝖾𝖽 𝗂𝗇𝗉𝗎𝗍 𝖺𝗇𝖽 𝖼𝗁𝖾𝖼𝗄 𝗍𝗁𝖺𝗍 𝗂𝗍 𝗂𝗌 𝗏𝖺𝗅𝗂𝖽.
2. 𝖠𝗉𝗉𝗅𝗒 𝗍𝗁𝖾 𝗉𝗋𝗈𝗀𝗋𝖺𝗆𝗆𝗂𝗇𝗀 𝖼𝗈𝗇𝖼𝖾𝗉𝗍 𝗂𝗇𝗍𝗋𝗈𝖽𝗎𝖼𝖾𝖽 𝗂𝗇 𝗍𝗁𝗂𝗌 𝗅𝖾𝗌𝗌𝗈𝗇.
3. 𝖣𝗂𝗌𝗉𝗅𝖺𝗒 𝗍𝗁𝖾 𝗋𝖾𝗌𝗎𝗅𝗍 𝗂𝗇 𝖺 𝖼𝗅𝖾𝖺𝗋 𝖿𝗈𝗋𝗆𝖺𝗍.
4. 𝖳𝖾𝗌𝗍 𝗍𝗁𝖾 𝗉𝗋𝗈𝗀𝗋𝖺𝗆 𝗐𝗂𝗍𝗁 𝖺𝗇𝗈𝗍𝗁𝖾𝗋 𝗂𝗇𝗉𝗎𝗍 𝗈𝖿 𝗒𝗈𝗎𝗋 𝖼𝗁𝗈𝗂𝖼𝖾.

## 💻 𝖢𝗈𝗆𝗉𝗅𝖾𝗍𝖾 𝖯𝗋𝗈𝗀𝗋𝖺𝗆

File: `30-student-result-manager.cpp`

```cpp
#include <iostream>
#include <string>

struct Student {
    std::string name;
    int marks[3];
};

int main() {
    Student student;
    int choice, entered = 0;
    int total;
    float average;
    char grade;

    while (true) {
        std::cout << "\n1. Enter Result\n";
        std::cout << "2. Display Result\n";
        std::cout << "3. Exit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        if (choice == 1) {
            std::cout << "Enter student name: ";
            std::cin.ignore();
            std::getline(std::cin, student.name);

            for (int i = 0; i < 3; i++) {
                std::cout << "Enter marks for subject " << i + 1 << ": ";
                std::cin >> student.marks[i];
            }

            entered = 1;
        } else if (choice == 2) {
            if (entered == 1) {
                total = 0;

                for (int i = 0; i < 3; i++) {
                    total = total + student.marks[i];
                }

                average = total / 3.0f;

                if (average >= 90) {
                    grade = 'A';
                } else if (average >= 80) {
                    grade = 'B';
                } else if (average >= 70) {
                    grade = 'C';
                } else if (average >= 60) {
                    grade = 'D';
                } else {
                    grade = 'F';
                }

                std::cout << "\nName    : " << student.name << '\n';
                std::cout << "Total = " << total << "/300\n";
                std::cout << "Average : " << average << '\n';
                std::cout << "Grade   : " << grade << '\n';
            } else {
                std::cout << "Enter result first.\n";
            }
        } else if (choice == 3) {
            break;
        } else {
            std::cout << "Invalid choice.\n";
        }
    }

    return 0;
}
```

## ▶️ 𝖲𝖺𝗆𝗉𝗅𝖾 𝖱𝗎𝗇

**𝖨𝗇𝗉𝗎𝗍:**

```text
1
Aman
80
90
70
2
3
```

**𝖤𝗑𝗉𝖾𝖼𝗍𝖾𝖽 𝗈𝗎𝗍𝗉𝗎𝗍:**

```text
Aman
Total = 240/300
Average = 80.00
```

## ✍️ 𝖯𝗋𝖺𝖼𝗍𝗂𝖼𝖾 𝖰𝗎𝖾𝗌𝗍𝗂𝗈𝗇𝗌

1. 𝖱𝗎𝗇 𝗍𝗁𝖾 𝗌𝗍𝗎𝖽𝖾𝗇𝗍 𝗋𝖾𝗌𝗎𝗅𝗍 𝗆𝖺𝗇𝖺𝗀𝖾𝗋 𝗉𝗋𝗈𝗀𝗋𝖺𝗆 𝗐𝗂𝗍𝗁 𝖺 𝖽𝗂𝖿𝖿𝖾𝗋𝖾𝗇𝗍 𝗂𝗇𝗉𝗎𝗍.
2. 𝖤𝗑𝗉𝗅𝖺𝗂𝗇 𝗍𝗁𝖾 𝗆𝖺𝗂𝗇 𝗅𝗈𝗀𝗂𝖼 𝗐𝗂𝗍𝗁𝗈𝗎𝗍 𝗅𝗈𝗈𝗄𝗂𝗇𝗀 𝖺𝗍 𝗍𝗁𝖾 𝗌𝗈𝗎𝗋𝖼𝖾 𝖼𝗈𝖽𝖾.
3. 𝖬𝗈𝖽𝗂𝖿𝗒 𝗍𝗁𝖾 𝗉𝗋𝗈𝗀𝗋𝖺𝗆 𝗍𝗈 𝗁𝖺𝗇𝖽𝗅𝖾 𝗈𝗇𝖾 𝖺𝖽𝖽𝗂𝗍𝗂𝗈𝗇𝖺𝗅 𝗍𝖾𝗌𝗍 𝖼𝖺𝗌𝖾.

---

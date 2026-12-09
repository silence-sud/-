#pragma once

// 顺序表由 Contact 数组和有效人数 count 组成。创建空表时将 count 设为 0。
// 字符数组的容量按字节计算，字段末尾留一个字节存放 '\0'。
struct Contact {
    char name[20]{};
    char phone[20]{};
    char email[40]{};
    char address[50]{};
    char group[20]{};
};

enum class ContactField {
    Name,
    Phone,
    Email,
    Address,
    Group
};

void showMenu();

// 从控制台读取一条联系人记录。输入无效或结束时返回 false。
bool inputContact(Contact& contact);

// capacity 是数组总容量。成功时在表尾写入记录，并增加 count。
bool addContact(Contact list[], int capacity, int& count, const Contact& contact);

// index 从 0 开始。使用 ContactField::Group 可以更换分组。
bool changeContact(Contact list[], int count, int index,
                   ContactField field, const char value[]);

// 按下标删除。成功时将后续记录前移，并减少 count。
bool deleteContact(Contact list[], int& count, int index);

// 从 startIndex 开始按指定字段精确查找，返回匹配下标，找不到时返回 -1。
// 查询同名联系人或同一分组时，可从上次匹配的下一个位置继续查找。
int searchContact(const Contact list[], int count, ContactField field,
                  const char keyword[], int startIndex = 0);

void showContact(const Contact& contact);
void showAllContacts(const Contact list[], int count);

// 显示联系人总数和各分组的人数。
void showContactStatistics(const Contact list[], int count);

// 在表尾追加 quantity 条测试记录。失败时保留原有记录和 count。
bool generateRandomContacts(Contact list[], int capacity, int& count, int quantity);

// 文件导入和导出使用相同的记录格式。导入时追加记录，失败时保留原有记录和 count。
bool loadContacts(Contact list[], int capacity, int& count, const char filename[]);
bool saveContacts(const Contact list[], int count, const char filename[]);

// 按指定字段对有效记录排序。
void sortContacts(Contact list[], int count, ContactField field);

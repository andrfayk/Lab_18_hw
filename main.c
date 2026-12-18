#include <stdio.h>

struct date {
    int day, month, year;
};

typedef struct date Date;

struct truck {
    char brand[40], maker[40];
    float capacity;
    int year;
    Date reg;
};

typedef struct truck Truck;

// Вариант 15
void print_truck(Truck t);

int main() {
    Truck t;

    puts("Введите марку автомобиля (одно слово, слова соединять знаком _):");
    scanf("%s", t.brand);
    puts("Введите производителя (одно слово, слова соединять знаком _):");
    scanf("%s", t.maker);
    puts("Введите грузоподъёмность, т:");
    scanf("%f", &t.capacity);
    puts("Введите год выпуска:");
    scanf("%d", &t.year);
    puts("Введите дату регистрации (ДД.ММ.ГГГГ):");
    scanf("%d.%d.%d", &t.reg.day, &t.reg.month, &t.reg.year);

    print_truck(t);

    return 0;
}

void print_truck(Truck t) {
    puts("Сведения о грузовике:");
    printf("Марка: %s\n", t.brand);
    printf("Производитель: %s\n", t.maker);
    printf("Грузоподъёмность: %.1f т\n", t.capacity);
    printf("Год выпуска: %d\n", t.year);
    printf("Дата регистрации: %02d.%02d.%04d\n", t.reg.day, t.reg.month, t.reg.year);
}

//#include <iostream>
//#include <locale>
//using namespace std;
//
//int main() {
//    setlocale(LC_ALL, "Russian");
//
//    // Блок 1: Проверка наличия отрицательных элементов в массиве short
//    short arr1[] = { 5, -2, 8, 0, -1, 7, 3, -4, 9, 6 };
//    int size1 = 10;
//    bool hasNegative = false;
//
//    cout << "Блок 1: Проверка наличия отрицательных элементов" << endl;
//    cout << "Массив: ";
//    for (int i = 0; i < size1; i++) {
//        cout << arr1[i] << " ";
//    }
//    cout << endl;
//
//    // Решение на C++
//    for (int i = 0; i < size1; i++) {
//        if (arr1[i] < 0) {
//            hasNegative = true;
//            break;
//        }
//    }
//    cout << "Наличие отрицательных элементов (C++): " << (hasNegative ? "Да" : "Нет") << endl;
//
//    // Решение на ассемблере
//    bool hasNegative_asm = false;
//    __asm {
//        mov esi, 0              // индекс
//        mov ecx, size1          // размер массива
//        lea ebx, arr1           // адрес массива
//
//        check_loop :
//        mov ax, [ebx + esi * 2]   // загружаем элемент (short = 2 байта)
//            cmp ax, 0               // сравниваем с 0
//            jge not_negative        // если >= 0, переходим
//            mov hasNegative_asm, 1  // нашли отрицательный
//            jmp end_check           // выходим из цикла
//
//            not_negative :
//        inc esi                 // следующий индекс
//            loop check_loop         // повторяем цикл
//
//            end_check :
//    }
//    cout << "Наличие отрицательных элементов (Ассемблер): " << (hasNegative_asm ? "Да" : "Нет") << endl;
//    cout << endl;
//
//    // Блок 2: Сумма положительных элементов массива int
//    int arr2[] = { 10, -5, 8, -3, 15, -7, 12, 9, -2, 20 };
//    int size2 = 10;
//    int sumPositive = 0;
//
//    cout << "Блок 2: Сумма положительных элементов" << endl;
//    cout << "Массив: ";
//    for (int i = 0; i < size2; i++) {
//        cout << arr2[i] << " ";
//    }
//    cout << endl;
//
//    // Решение на C++
//    for (int i = 0; i < size2; i++) {
//        if (arr2[i] > 0) {
//            sumPositive += arr2[i];
//        }
//    }
//    cout << "Сумма положительных элементов (C++): " << sumPositive << endl;
//
//    // Решение на ассемблере
//    int sumPositive_asm = 0;
//    __asm {
//        mov esi, 0              // индекс
//        mov ecx, size2          // размер массива
//        lea ebx, arr2           // адрес массива
//        mov edi, 0              // сумма = 0
//
//        sum_loop:
//        mov eax, [ebx + esi * 4]  // загружаем элемент (int = 4 байта)
//            cmp eax, 0              // сравниваем с 0
//            jle not_positive        // если <= 0, пропускаем
//            add edi, eax            // добавляем к сумме
//
//            not_positive :
//        inc esi                 // следующий индекс
//            loop sum_loop           // повторяем цикл
//
//            mov sumPositive_asm, edi // сохраняем результат
//    }
//    cout << "Сумма положительных элементов (Ассемблер): " << sumPositive_asm << endl;
//    cout << endl;
//
//    // Блок 3: Поиск минимального элемента в массиве byte
//    unsigned char arr3[] = { 45, 12, 89, 3, 67, 23, 90, 1, 78, 34 };
//    int size3 = 10;
//    unsigned char minElement = 255;
//
//    cout << "Блок 3: Поиск минимального элемента" << endl;
//    cout << "Массив: ";
//    for (int i = 0; i < size3; i++) {
//        cout << (int)arr3[i] << " ";
//    }
//    cout << endl;
//
//    // Решение на C++
//    for (int i = 0; i < size3; i++) {
//        if (arr3[i] < minElement) {
//            minElement = arr3[i];
//        }
//    }
//    cout << "Минимальный элемент (C++): " << (int)minElement << endl;
//
//    // Решение на ассемблере
//    unsigned char minElement_asm = 255;
//    __asm {
//        mov esi, 0              // индекс
//        mov ecx, size3          // размер массива
//        lea ebx, arr3           // адрес массива
//        mov al, 255             // начальный минимум = 255
//
//        min_loop:
//        mov dl, [ebx + esi]     // загружаем элемент (byte)
//            cmp dl, al              // сравниваем с текущим минимумом
//            jae not_min             // если >=, пропускаем
//            mov al, dl              // обновляем минимум
//
//            not_min :
//        inc esi                 // следующий индекс
//            loop min_loop           // повторяем цикл
//
//            mov minElement_asm, al  // сохраняем результат
//    }
//    cout << "Минимальный элемент (Ассемблер): " << (int)minElement_asm << endl;
//    cout << endl;
//
//    // Блок 4: Среднее арифметическое ненулевых элементов
//    unsigned char arr4[] = { 5, 0, 8, 0, 12, 0, 7, 0, 9, 0 };
//    int size4 = 10;
//    int sum = 0, count = 0;
//    float average = 0;
//
//    cout << "Блок 4: Среднее арифметическое ненулевых элементов" << endl;
//    cout << "Массив: ";
//    for (int i = 0; i < size4; i++) {
//        cout << (int)arr4[i] << " ";
//    }
//    cout << endl;
//
//    // Решение на C++
//    for (int i = 0; i < size4; i++) {
//        if (arr4[i] != 0) {
//            sum += arr4[i];
//            count++;
//        }
//    }
//    if (count > 0) {
//        average = (float)sum / count;
//    }
//    cout << "Среднее арифметическое ненулевых элементов (C++): " << average << endl;
//    cout << "Сумма: " << sum << ", Количество ненулевых: " << count << endl;
//
//    // Решение на ассемблере
//    int sum_asm = 0, count_asm = 0;
//    float average_asm = 0;
//    __asm {
//        mov esi, 0              // индекс
//        mov ecx, size4          // размер массива
//        lea ebx, arr4           // адрес массива
//        mov edi, 0              // сумма = 0
//        mov edx, 0              // счетчик = 0
//
//        avg_loop:
//        mov al, [ebx + esi]     // загружаем элемент
//            cmp al, 0               // проверяем на ноль
//            je skip_zero            // если ноль, пропускаем
//
//            movzx eax, al           // расширяем до 32 бит
//            add edi, eax            // добавляем к сумме
//            inc edx                 // увеличиваем счетчик
//
//            skip_zero :
//        inc esi                 // следующий индекс
//            loop avg_loop           // повторяем цикл
//
//            mov sum_asm, edi        // сохраняем сумму
//            mov count_asm, edx      // сохраняем счетчик
//
//            // Вычисление среднего
//            cmp edx, 0
//            je no_division
//            fild sum_asm            // загружаем сумму в FPU
//            fidiv count_asm         // делим на количество
//            fstp average_asm        // сохраняем результат
//
//            no_division :
//    }
//    cout << "Среднее арифметическое ненулевых элементов (Ассемблер): " << average_asm << endl;
//    cout << "Сумма: " << sum_asm << ", Количество ненулевых: " << count_asm << endl;
//
//    return 0;
//}

#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    // Задание 2: Сумма всех положительных и отрицательных чисел (массив int)
    int arr1[] = { 10, -5, 8, -3, 15, -7, 12, -2, 20, -1 };
    int size1 = 10;
    int sum_positive = 0, sum_negative = 0;

    cout << "Задание 2: Сумма положительных и отрицательных чисел" << endl;
    cout << "Массив: ";
    for (int i = 0; i < size1; i++) {
        cout << arr1[i] << " ";
    }
    cout << endl;

    // Решение на C++
    for (int i = 0; i < size1; i++) {
        if (arr1[i] > 0) {
            sum_positive += arr1[i];
        }
        else if (arr1[i] < 0) {
            sum_negative += arr1[i];
        }
    }
    cout << "Сумма положительных (C++): " << sum_positive << endl;
    cout << "Сумма отрицательных (C++): " << sum_negative << endl;

    // Решение на ассемблере
    int sum_pos_asm = 0, sum_neg_asm = 0;
    __asm {
        mov ecx, size1          // счетчик цикла
        lea esi, arr1           // адрес массива
        mov ebx, 0              // сумма положительных
        mov edx, 0              // сумма отрицательных

        sum_loop:
        mov eax, [esi]          // загружаем элемент
            cmp eax, 0              // сравниваем с 0
            jle check_negative      // если <= 0, проверяем отрицательный ли

            add ebx, eax            // положительный - добавляем к sum_positive
            jmp next_element

            check_negative :
        cmp eax, 0
            jge next_element        // если >= 0 (ноль), пропускаем
            add edx, eax            // отрицательный - добавляем к sum_negative

            next_element :
        add esi, 4              // переходим к следующему элементу (int = 4 байта)
            loop sum_loop

            mov sum_pos_asm, ebx
            mov sum_neg_asm, edx
    }

    cout << "Сумма положительных (Ассемблер): " << sum_pos_asm << endl;
    cout << "Сумма отрицательных (Ассемблер): " << sum_neg_asm << endl;
    cout << endl;

    // Задание 12: 
    // 1) Номер максимального по модулю элемента
    // 2) Сумма элементов после первого положительного
    int arr2[] = { -15, 8, -25, 3, -10, 12, -5, 7, -30, 4 };
    int size2 = 10;
    int max_abs_index = 0;
    int sum_after_first_positive = 0;

    cout << "Задание 12:" << endl;
    cout << "Массив: ";
    for (int i = 0; i < size2; i++) {
        cout << arr2[i] << " ";
    }
    cout << endl;

    // Решение на C++ - часть 1: номер максимального по модулю
    int max_abs_value = abs(arr2[0]);
    max_abs_index = 0;
    for (int i = 1; i < size2; i++) {
        if (abs(arr2[i]) > max_abs_value) {
            max_abs_value = abs(arr2[i]);
            max_abs_index = i;
        }
    }
    cout << "Номер максимального по модулю (C++): " << max_abs_index << endl;

    // Решение на C++ - часть 2: сумма после первого положительного
    bool found_positive = false;
    for (int i = 0; i < size2; i++) {
        if (!found_positive && arr2[i] > 0) {
            found_positive = true;
            continue;
        }
        if (found_positive) {
            sum_after_first_positive += arr2[i];
        }
    }
    cout << "Сумма после первого положительного (C++): " << sum_after_first_positive << endl;

    // Решение на ассемблере
    int max_abs_index_asm = 0;
    int sum_after_asm = 0;
    __asm {
        // Часть 1: Поиск номера максимального по модулю
        mov ecx, size2
        lea esi, arr2
        mov max_abs_index_asm, 0    // начальный индекс максимума
        mov eax, [esi]              // первый элемент
        mov ebx, eax                // сохраняем для вычисления модуля

        // Вычисляем модуль первого элемента
        cmp ebx, 0
        jge first_positive
        neg ebx                     // если отрицательный, меняем знак
        first_positive :
        mov edi, ebx                // edi = текущий максимальный модуль

            mov ecx, size2
            dec ecx                     // начинаем со второго элемента
            mov esi, 4                  // индекс = 1 (смещение 4 байта)
            mov edx, 1                  // текущий индекс = 1

            abs_loop:
        mov eax, [arr2 + esi]       // текущий элемент
            mov ebx, eax                // копируем для модуля

            // Вычисляем модуль
            cmp ebx, 0
            jge current_positive
            neg ebx                     // если отрицательный, меняем знак
            current_positive :

        // Сравниваем с текущим максимумом
        cmp ebx, edi
            jle not_greater

            // Нашли новый максимум
            mov edi, ebx                // обновляем максимальный модуль
            mov max_abs_index_asm, edx  // сохраняем индекс

            not_greater :
        add esi, 4                  // следующий элемент
            inc edx                     // увеличиваем индекс
            loop abs_loop

            // Часть 2: Сумма после первого положительного
            mov ecx, size2
            lea esi, arr2
            mov ebx, 0                  // флаг найден ли положительный
            mov edx, 0                  // сумма
            mov edi, 0                  // индекс

            sum_after_loop:
        mov eax, [esi]              // текущий элемент

            cmp ebx, 1                  // проверяем флаг
            je add_to_sum               // если уже нашли положительный, добавляем

            // Ищем первый положительный
            cmp eax, 0
            jle not_positive_yet
            mov ebx, 1                  // нашли положительный, устанавливаем флаг
            jmp next_iter

            not_positive_yet :
        jmp next_iter

            add_to_sum :
        add edx, eax                // добавляем к сумме

            next_iter :
        add esi, 4
            inc edi
            loop sum_after_loop

            mov sum_after_asm, edx
    }

    cout << "Номер максимального по модулю (Ассемблер): " << max_abs_index_asm << endl;
    cout << "Сумма после первого положительного (Ассемблер): " << sum_after_asm << endl;

    return 0;
}
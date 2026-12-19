// #include <iostream>
// #include <string>

// #include <cctype>//работа с символами - обработка символов
// using namespace std;

// int main(){
// string s ="Hello";
// //индексы 0 1 2 3 4
// cout << s[0]; //получить символ
// s[0] = 'Y'; //изменить символ

// /*s.length()	Длина строки
// s.size()	Длина строки
// s.empty()	Проверяет, пустая ли строка
// s[i]	Получить символ по индексу
// s += c	Добавить символ в конец
// s += other	Добавить другую строку
// s.substr(pos, len)	Получить часть строки
// s.clear()	Очистить строку
// s.erase(pos, len)	Удалить часть строки
// s.push_back(c)	Добавить один символ*/

// string s = "Hello";

// for (int i = 0; i < s.length(); i++)
// {
//     cout << s[i] << endl;
// }

// isalpha(c)//проверка буквы

// bool isVowel(char c)//проверка гласных
// {
//     c = tolower(c);

//     return c == 'a' || c == 'e' ||
//            c == 'i' || c == 'o' ||
//            c == 'u';
// }

// bool isConsonant(char c)//проверка согл
// {
//     return isalpha(c) && !isVowel(c);
// }

// // tolower(c); // в нижний регистр
// // toupper(c); // в верхний регистр

// // char c = 'A';

// // c = tolower(c); // a
// // c = toupper(c); // A

// // 'a' < 'b' // true
// // 'b' < 'c' // true

// // if (s[i] < s[i + 1])
// // {
// //     // первый символ раньше второго
// // }
// }
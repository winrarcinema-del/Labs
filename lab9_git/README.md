# Лабораторная работа 9. Git


> **Примечание.** В моём репозитории основная ветка называется `main` (в задании `master`). Везде, где в задании `master`, я использую `main`.
> Скриншоты лежат в папке `img/`: `3/` для оценки 3, `4/` для оценки 4, `5/` для оценки 5.

---

## Начальная настройка

Репозиторий `Labs` создан на github.com и клонирован на компьютер (работаю в VS Code, терминал Git Bash, проект в WSL). Внутри создана папка `lab9_git`, в ней этот `README.md`.

Настроены имя, почта и редактор:

```bash
git config --global user.name "..."
git config --global user.email "..."
git config --global core.editor "code --wait"
```

---

# Оценка 3

## Часть 1. Файлы, stage и коммиты

### 1. На какой ветке я нахожусь (`git status`)
![git status](img/3/task/Снимок%20экрана%202026-11-25%20084241.png)

Я на ветке `main`, она совпадает с `origin/main`, изменений нет.

### 2. Как выглядит `git log`
![git log](img/3/task/Снимок%20экрана%202026-11-25%20084359.png)

В журнале только начальный коммит `Initial commit`, который GitHub создал вместе с репозиторием.

### 3-4. Создан `sort.c`, `git status`
![git status -u](img/3/task/Снимок%20экрана%202026-11-25%20084854.png)

Создан файл `sort.c` с функцией сортировки пузырьком (только функция, без `main`). Для git он новый: находится в разделе **Untracked files**, то есть git его ещё не отслеживает. Флаг `-u` показывает каждый файл отдельно, а не папкой целиком.

### 5-6. `git add sort.c`
![git add sort.c](img/3/task/Снимок%20экрана%202026-11-25%20085017.png)

После `git add` файл попал в stage (область индексации). В проводнике VS Code у `sort.c` появилась отметка `A` (added).

### 7. Коммит
![git commit](img/3/task/Снимок%20экрана%202026-11-25%20085129.png)

```bash
git commit -m "Add sort.c"
```

### 8. `git status` после коммита
![git status](img/3/task/Снимок%20экрана%202026-11-25%20085231.png)

`sort.c` исчез из списка изменений: он закоммичен. Ветка опережает `origin/main` на 1 коммит (`ahead by 1 commit`), потому что коммит ещё не отправлен на GitHub. В Untracked остались только скриншоты.

### 9-10. Добавлен комментарий, `git status`
![sort.c с комментарием](img/3/task/Снимок%20экрана%202026-11-25%20090736.png)
![git status: modified](img/3/task/Снимок%20экрана%202026-11-25%20085436.png)

В конец `sort.c` добавлен комментарий. Теперь `sort.c` в разделе **Changes not staged for commit** (`modified`, красный): изменение есть в рабочей папке, но в stage ещё не добавлено.

### 11-12. `git add` и `git status`
![status после add](img/3/task/photo_2026-11-25_09-07-12.jpg)

После `git add` изменённый файл перешёл в раздел **Changes to be committed** (`modified`, зелёный): изменение в stage и войдёт в следующий коммит.

### 13-15. Ещё одно изменение, коммит, `git status` и `git log`
![commit, status, log](img/3/task/Снимок%20экрана%202026-11-25%20090919.png)

Я изменил файл ещё раз и сделал коммит. Git показал `1 file changed, 4 insertions(+), 1 deletion(-)`. После коммита `sort.c` в списке изменений не числится, в журнале три коммита: `Add sort.c`, `Add sort.c`, `Initial commit`.

> Важно: коммит сохраняет **только то, что лежит в stage** на момент коммита. Если изменить файл уже после `git add`, это новое изменение в коммит не попадёт, пока его не добавить в stage отдельно.

### 16. Добавление в stage и коммит последнего изменения
![git add и commit](img/3/task/Снимок%20экрана%202026-11-25%20091445.png)
![git log --oneline](img/3/task/Снимок%20экрана%202026-11-25%20091612.png)

```bash
git add sort.c
git commit -m "Update comment"
```

Git ответил, что коммитить нечего (`nothing added to commit`): все изменения `sort.c` уже попали в предыдущий коммит. В Untracked остаются только скриншоты.

### 17. Отправка на удалённый репозиторий
![git push](img/3/task/Снимок%20экрана%202026-11-25%20091750.png)

```bash
git push
```

Коммиты отправлены на GitHub (`a31fc76..56cfece main -> main`).

## Часть 2. Ветки

### 1-2. Создание ветки `mybranch` и список веток
![git branch](img/3/tree/Снимок%20экрана%202026-11-25%20094238.png)

`git branch mybranch` создаёт ветку, `git branch` показывает список. Звёздочка у `main`: я всё ещё на ней.

### 3. Переключение на `mybranch`
![git switch mybranch](img/3/tree/Снимок%20экрана%202026-11-25%20094554.png)

### 4. Как меняется `git status` при переключении
На `mybranch`:
![status на mybranch](img/3/tree/Снимок%20экрана%202026-11-25%20094645.png)

На `main`:
![status на main](img/3/tree/Снимок%20экрана%202026-11-25%20094830.png)

Меняется первая строка: `On branch mybranch` / `On branch main`. Файлы, добавленные в stage или ещё не отслеживаемые, не принадлежат ветке, поэтому при переключении они остаются на месте и видны в обеих ветках.

### 5-7. Файл `file1.txt` с моим именем в `mybranch`
![file1.txt и коммит](img/3/tree/Снимок%20экрана%202026-11-25%20095716.png)

Убедился, что я на `mybranch`, создал `file1.txt` с именем и закоммитил (`Add file1`).

### 8. `git log --oneline --graph` на `mybranch`
![graph на mybranch](img/3/tree/Снимок%20экрана%202026-11-25%20095846.png)

Ветка `mybranch` (`HEAD -> mybranch`) указывает на новый коммит `Add file1`, который идёт впереди `main`.

### 9-10. Возврат на `main`, `git log --oneline --graph`
![graph на main](img/3/tree/Снимок%20экрана%202026-11-25%20100256.png)

Коммитов `Add file1` в `main` нет, `main` остался на коммите `Move screenshots to img/3`. Файл `file1.txt` из папки пропал: он существует только в `mybranch`.

### 11. `file2.txt` в `main`
![commit file2](img/3/tree/Снимок%20экрана%202026-11-25%20100439.png)
![graph main](img/3/tree/Снимок%20экрана%202026-11-25%20100514.png)

Создан `file2.txt` и закоммичен в `main` (`Add file2`).

### 12. `git log --oneline --graph --all`
![graph --all](img/3/tree/Снимок%20экрана%202026-11-25%20100616.png)

История разошлась: у `main` коммит `Add file2`, у `mybranch` два коммита `Add file1`. Общий предок: `Move screenshots to img/3`.

### 13-14. Возврат на `mybranch`: пропал ли `file2.txt`?
![file1 есть, file2 нет](img/3/tree/Снимок%20экрана%202026-11-25%20100835.png)

Да, `file2.txt` пропал из папки, а `file1.txt` на месте. Файл есть только в коммитах `main`, и при переключении git подменил рабочие файлы на состояние ветки `mybranch`.

### 15. `git diff mybranch main`
![git diff mybranch main](img/3/tree/Снимок%20экрана%202026-11-25%20101050.png)

Разница между ветками: относительно `mybranch` в `main` нет файла `file1.txt` (`deleted file`, строка `-Матвей`).

### 16-17. Документ со скриншотами и push ветки
![git push -u origin mybranch](img/3/tree/Снимок%20экрана%202026-11-25%20101826.png)

В `mybranch` добавлен документ со скриншотами (`screenshots.md`) и закоммичен (`Add Screen and doc in branch`). Ветка отправлена командой `git push -u origin mybranch`, git создал на GitHub новую ветку `mybranch` и настроил отслеживание. На GitHub теперь есть две ветки: `main` и `mybranch`.

---

# Оценка 4

## Часть 1. `git diff`, `git diff --staged`, `git restore`

Работаю в ветке `mybranch`.

### 1-3. `main()` в `sort.c`, `git diff`
![sort.c с main и git diff](img/4/task/Снимок%20экрана%202026-11-25%20103346.png)

В `sort.c` добавлена функция `main()` с массивом `int a[] = {4, 2, 0, 7, 1};` и вызовом `bubble_sort`. `git diff` показывает добавленные строки (зелёные `+`): он сравнивает **рабочую папку со stage**, а в stage пока лежит старая версия файла.

### 4. `git diff --staged`
![git diff --staged пустой](img/4/task/Снимок%20экрана%202026-11-25%20103442.png)

Пустой: в stage пока ничего не добавлено, и он совпадает с последним коммитом.

### 5-7. После `git add sort.c`
![add, diff, diff --staged](img/4/task/Снимок%20экрана%202026-11-25%20103739.png)

- `git diff` теперь **пустой**: рабочая папка и stage одинаковы.
- `git diff --staged` показывает все добавленные строки: **stage отличается от последнего коммита**.

### 8-10. Удалил число из массива
![git diff после удаления числа](img/4/task/Снимок%20экрана%202026-11-25%20103826.png)
![git diff --staged](img/4/task/Снимок%20экрана%202026-11-25%20103911.png)

Из массива убрана единица: `{4, 2, 0, 7}`.

- `git diff` показывает только последнее изменение: строка `-int a[] = {4, 2, 0, 7, 1};` и `+int a[] = {4, 2, 0, 7};`.
- `git diff --staged` показывает прежнее изменение (с `main()` и массивом из 5 чисел).

### 11. Что происходит
У файла одновременно три состояния: последний **коммит**, **stage** и **рабочая папка**.

- `git diff` сравнивает рабочую папку со stage;
- `git diff --staged` сравнивает stage с последним коммитом.

Первое изменение (`main()`) лежит в stage, второе (удаление числа) только в рабочей папке, поэтому два `diff` показывают разное.

### 12. `git status`
![git status: sort.c дважды](img/4/task/Снимок%20экрана%202026-11-25%20104022.png)

`sort.c` присутствует в выводе **дважды**: в **Changes to be committed** (зелёный, первое изменение) и в **Changes not staged for commit** (красный, второе изменение).

### 13-14. `git restore --staged sort.c`
![restore --staged и status](img/4/task/Снимок%20экрана%202026-11-25%20104112.png)

Команда убирает файл из stage, но **изменения в самом файле остаются**. Теперь `sort.c` только в красном разделе (not staged).

### 15-16. Коммит и журнал
![commit и log](img/4/task/Снимок%20экрана%202026-11-25%20104302.png)

Файл добавлен в stage и закоммичен (`add main to sort`). В журнале сверху новый коммит `add main to sort` (`HEAD -> mybranch`), ниже предыдущие коммиты ветки.

### 17-18. `printf("hello git\n");` в `main()`
![sort.c с printf](img/4/task/Снимок%20экрана%202026-11-25%20104428.png)

В `main()` добавлена строка `printf`. Она видна в содержимом файла.

### 19. `git status`
![git status modified](img/4/task/Снимок%20экрана%202026-11-25%20104519.png)

`sort.c` в **Changes not staged for commit** (`modified`). Также видно, что ветка опережает `origin/mybranch` на 1 коммит.

### 20-22. `git restore sort.c`, содержимое и статус
![restore и cat sort.c](img/4/task/Снимок%20экрана%202026-11-25%20104618.png)
![restore, cat, status](img/4/task/Снимок%20экрана%202026-11-25%20104648.png)

`git restore sort.c` **отбросил** незакоммиченное изменение: строки с `printf` в файле больше нет, файл вернулся к состоянию последнего коммита. `git status` не показывает изменённых файлов (остался только `ahead by 1 commit`).

### 23. Push ветки
![git push](img/4/task/Снимок%20экрана%202026-11-25%20104802.png)

Ветка `mybranch` отправлена на GitHub (`7e2d497..8851dc2 mybranch -> mybranch`).

## Часть 2. Ветки и fast-forward merge

Перед этим ветка `mybranch` уже была слита в `main` (в графе виден коммит `Merge branch 'mybranch'`), поэтому в `main` есть `file1.txt`, `file2.txt` и `screenshots.md`.

### 1. Файл `greeting.txt`
![greeting.txt, add и commit](img/4/ff/Снимок%20экрана%202026-11-25%20105230.png)

Создан `greeting.txt`, добавлен в stage и закоммичен. (Сообщение коммита я написал со строчной буквы: `add file greeting.txt`.)

### 2. Содержимое `hello`
![commit content](img/4/ff/Снимок%20экрана%202026-11-25%20105421.png)

В файл добавлено слово `hello`, коммит `Add content to greeting.txt`.

### 3-5. Ветка `feature/uppercase`
![switch feature/uppercase и status](img/4/ff/Снимок%20экрана%202026-11-25%20105615.png)

Ветка создана и выбрана. `git status` показывает `On branch feature/uppercase`. В Untracked лишь новые скриншоты, tracked-изменений нет.

### 6-7. `HELLO` и коммит
![commit Uppercase](img/4/ff/Снимок%20экрана%202026-11-25%20105753.png)

В файле слово заменено на `HELLO`, коммит `Uppercase to greeting.txt`.

### 8-9. `git branch` и граф
![git branch и log --graph --all](img/4/ff/Снимок%20экрана%202026-11-25%20105910.png)

Список веток: `feature/uppercase` (текущая), `main`, `mybranch`. В графе `feature/uppercase` стоит на один коммит впереди `main`, то есть `main` не уходил в сторону.

### 10-11. Возврат в `main`, `cat greeting.txt`
![cat greeting.txt в main](img/4/ff/Снимок%20экрана%202026-11-25%20110001.png)

В `main` в файле всё ещё `hello` (строчными).

### 12. Сравнение веток
![git diff main feature/uppercase](img/4/ff/Снимок%20экрана%202026-11-25%20110038.png)

`git diff main feature/uppercase` показывает `-hello` и `+HELLO`: это единственная разница.

### 13-14. Слияние и `cat`
![git merge, Fast-forward](img/4/ff/Снимок%20экрана%202026-11-25%20110144.png)

`git merge feature/uppercase` прошёл в режиме **Fast-forward**: `main` просто «передвинулся» вперёд на коммит ветки, отдельный коммит слияния не создавался, потому что у `main` не было своих новых коммитов. Теперь в файле `HELLO`.

### 15. Удаление ветки `feature/uppercase`
![git branch -d](img/4/ff/Снимок%20экрана%202026-11-25%20110229.png)

`git branch -d` удаляет ветку только если она уже слита.

### 16. Слияние `mybranch` в `main`
![git merge mybranch](img/4/ff/Снимок%20экрана%202026-11-25%20110348.png)

Слияние прошло автоматически (`Merge made by the 'ort' strategy`), в `main` попали 7 строк `main()` в `sort.c`.

### 17. `git log --oneline --graph --all`
![граф после merge](img/4/ff/Снимок%20экрана%202026-11-25%20110628.png)

На графе видна точка слияния: коммит `Merge branch 'mybranch'` (`b000ed9`) объединяет `main` и `mybranch`.

### 18-19. Push `main`
![git push main](img/4/ff/Снимок%20экрана%202026-11-25%20110713.png)

`main` отправлен на GitHub (`86d2da9..b000ed9 main -> main`), документ с результатами (этот README) отправлен вместе с ним.

---

# Оценка 5

## Часть 1. Конфликт слияния в `file.txt`

### 1-3. Ветка `branch1`
![branch1: file.txt и commit](img/5/task/Снимок%20экрана%202026-11-25%20111511.png)

```bash
git switch -c branch1
echo "This is a relevant fact" > file.txt
git add file.txt
git commit -m "add relevant file"
```

(Предупреждение про `LF will be replaced by CRLF` связано с Windows и на задание не влияет.)

### 4-5. Переключение на `main` и свой коммит
![main: file.txt и commit](img/5/task/Снимок%20экрана%202026-11-25%20111645.png)

В `main` тот же файл перезаписан другим текстом `This is an indispensable truth!` и закоммичен.

### 6. `git log --oneline --graph --all`
![граф до слияния](img/5/task/Снимок%20экрана%202026-11-25%20111747.png)

Ветки разошлись: у `main` коммит `5171a35`, у `branch1` коммит `63250a7`, оба изменили один и тот же файл `file.txt`.

### 7-8. `git merge branch1` и `git status`
![конфликт и status](img/5/task/Снимок%20экрана%202026-11-25%20111851.png)

Слияние остановилось: `CONFLICT (add/add): Merge conflict in lab9_git/file.txt`. Оба коммита создали файл с одним именем и разным содержимым, git не знает, какую версию взять. `git status` показывает `You have unmerged paths` и `both added: file.txt`, а в приглашении появилось `(main|MERGING)`.

### 9. Исправление конфликта
![конфликт в VS Code](img/5/task/Снимок%20экрана%202026-11-25%20112020.png)
![cat file.txt до и после](img/5/task/Снимок%20экрана%202026-11-25%20112111.png)

В файле маркеры конфликта: `<<<<<<< HEAD` (версия `main`), `=======` и `>>>>>>> branch1` (версия `branch1`). В VS Code я нажал **Accept Both Changes**, остались обе строки без маркеров.

### 10-11. Завершение слияния, граф и push
![граф после слияния](img/5/task/Снимок%20экрана%202026-11-25%20112230.png)
![git push](img/5/task/Снимок%20экрана%202026-11-25%20112313.png)

После `git add file.txt` и `git commit` создан коммит слияния `Merge` (`324adf2`) с двумя родителями. Изменения отправлены на GitHub (`deb1e35..324adf2 main -> main`).

## Часть 2. Конфликт слияния в `mergesort.py`

### 1-2. `mergesort.py` из `base.py` в `main`
Создан `mergesort.py` с содержимым `base.py` и закоммичен (`Add mergesort.py`).

### 3-5. Ветка `Mergesort-Impl`
Создана ветка `Mergesort-Impl`, содержимое файла заменено на код из `righty.py`, коммит `Implement merge sort (righty)`.

### 6-7. Вернулся в `main`
В `main` содержимое файла заменено на `lefty.py`, коммит `Implement merge sort (lefty)`.

### 8-9. `git log --oneline --graph --all` и `git branch`
![граф перед слиянием](img/5/konf/Снимок%20экрана%202026-12-02%20081856.png)
![git branch](img/5/konf/Снимок%20экрана%202026-12-02%20082108.png)

Ветки разошлись от общего коммита `Add mergesort.py` (`c747ba9`): у `main` свой коммит `lefty`, у `Mergesort-Impl` свой коммит `righty`. Список веток: `Mergesort-Impl`, `branch1`, `main`, `mybranch`.

### 10. Слияние `Mergesort-Impl` в `main`
![CONFLICT в mergesort.py](img/5/konf/Снимок%20экрана%202026-12-02%20082134.png)

Git сообщил `CONFLICT (content): Merge conflict in lab9_git/mergesort.py`. Обе ветки изменили одни и те же строки, поэтому автоматически объединить нельзя.

### 11. Исправление конфликтов и проверка
Версии `righty` и `lefty` отличаются двумя местами: порядком строк `left = ...` / `right = ...` в `merge_sort2` и именем переменной (`fourth` против `last`) в `merge_sort4`. Конфликты исправлены в VS Code (выбрана одна версия, имя переменной во всех строках `merge_sort4` одинаковое, маркеры `<<<<<<<`, `=======`, `>>>>>>>` удалены). Проверка, что код работает:
![проверка merge_sort4](img/5/konf/Снимок%20экрана%202026-12-02%20082344.png)

Сортировка вернула `[0, 1, 2, 3, 4, 5, 6, 7, 8, 9]`.

Дальше: `git add mergesort.py`, `git commit` (завершение слияния) и `git push` в `main`.

---

## Итоги

- **Оценка 3:** `status`, `add`, `commit`, `log`, `push`, ветки `mybranch`, `diff` между ветками, push ветки.
- **Оценка 4:** `git diff` / `git diff --staged`, `git restore --staged`, `git restore`, fast-forward merge, удаление ветки, merge `mybranch` в `main`.
- **Оценка 5:** два merge-конфликта (`file.txt` и `mergesort.py`) исправлены вручную в VS Code.

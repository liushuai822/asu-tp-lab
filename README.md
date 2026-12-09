# Лабораторная работа 7. Автоматическая генерация программной документации

Репозиторий содержит исходные тексты трёх проектов и конфигурации Doxygen,
использованные при выполнении работы.

## Состав

- sockets/ — библиотека Practical C++ Sockets (PracticalSocket.h, PracticalSocket.cpp)
  и главная страница документации mainpage.dox;
- freemodbus/ — библиотека FreeModbus 1.5.0 (каталог modbus/ — стек протокола)
  и главная страница mainpage.dox;
- complex/ — программа работы с комплексными числами (ПР6): complex.h, complex.cpp,
  testcmp.cpp, mainpage.dox, .gitignore;
- doxyfiles/ — конфигурации Doxygen для трёх проектов.

## Генерация документации

Перед запуском нужно поправить в конфигурации пути INPUT и OUTPUT_DIRECTORY
под свою машину (в работе использовались Doxygen 1.18.0 и Graphviz 16.1.3):

    doxygen doxyfiles/Doxyfile_sockets
    doxygen doxyfiles/Doxyfile_modbus
    doxygen doxyfiles/Doxyfile_complex

Результат — каталог html с точкой входа index.html. Сгенерированная
документация в репозиторий не добавляется (см. .gitignore в complex/).

## Ключевые настройки

- OUTPUT_LANGUAGE = Russian, PROJECT_NAME — имя проекта;
- EXTRACT_ALL, EXTRACT_PRIVATE, EXTRACT_STATIC — документировать все сущности;
- INPUT, RECURSIVE = YES — каталоги исходных текстов и обход вложенных каталогов;
- SOURCE_BROWSER, INLINE_SOURCES — исходные тексты с перекрёстными ссылками;
- GENERATE_TREEVIEW — дерево навигации;
- HAVE_DOT = YES, CLASS_GRAPH, CALL_GRAPH, CALLER_GRAPH, DOT_IMAGE_FORMAT = png,
  DOT_PATH — диаграммы средствами Graphviz;
- GENERATE_LATEX = NO, USE_MATHJAX = YES — только HTML, формулы через MathJax.

## Публикация на GitHub

    git remote add origin https://github.com/ЛОГИН/doxygen-lab.git
    git branch -M main
    git push -u origin main

# Minimal Overlay (ESP + Spectators)

Минимальная сборка с оставленными модулями **ESP** и **Spectators**, оверлеем и базовыми хуками (`SDL`, `Paint`, `FrameStageNotify`).

## Зависимости
- Компилятор с поддержкой C++20 (`g++` или `clang++`)
- `cmake` (3.11+)
- Библиотеки `SDL2`, `GL`, `pthread`, `dl`

## Установка и запуск
1. Склонируйте репозиторий:
   ```bash
   git clone https://github.com/infurik/LOL-.git
   cd <имя_папки>
   ```
2. Соберите `libuipanel.so`:
   ```bash
   ./toolbox.sh -b
   ```
3. Выгрузите старый модуль и загрузите новый:
   ```bash
   ./toolbox.sh -u -l
   ```

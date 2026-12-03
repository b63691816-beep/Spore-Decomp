# OpenSpore (Spore-Decomp)

## About the Project

**OpenSpore** (`Spore-Decomp`) is a collaborative reverse-engineering and decompilation project aimed at reconstructing the source code, data structures, and subsystems of **Spore** in C++.

### Repository Structure

- `src/` — reconstructed source code modules
- `headers/` — recovered headers, class definitions, and memory layouts
- `SporeApp/` — core application logic and entry points
- `rwaudiocore/` — audio subsystem reconstruction
- `materials/` — material and rendering-related definitions
- `tools/` — helper scripts and reverse-engineering utilities
- `Spore.sln` & `*.vcproj` — Visual Studio solution and project files (`OpenSporeExe`, `OpenSporeCTier`, `headers_layout`, `headers_check`, `auto_stubbed`)

### Building

1. Open `Spore.sln` in Visual Studio (configured for the project's target toolset).
2. Select the desired build configuration and project (`OpenSporeExe` / `OpenSporeCTier`).
3. Build the solution to generate the executable and verify header layouts.

> **Note:** Original retail game assets and third-party libraries are not included in this repository.

---

## О проекте

**OpenSpore** (`Spore-Decomp`) — командный проект по реверс-инжинирингу и декомпиляции игры **Spore**, направленный на восстановление исходного кода, структур данных и основных подсистем движка на C++.

### Структура репозитория

- `src/` — восстановленные модули исходного кода
- `headers/` — разобранные заголовочные файлы, описания классов и раскладки полей в памяти
- `SporeApp/` — основная логика приложения и точки входа
- `rwaudiocore/` — восстановление звуковой подсистемы
- `materials/` — структуры и определения, связанные с материалами и рендерингом
- `tools/` — вспомогательные утилиты и инструменты для разбора кода
- `Spore.sln` и `*.vcproj` — решение и файлы проектов Visual Studio (`OpenSporeExe`, `OpenSporeCTier`, `headers_layout`, `headers_check`, `auto_stubbed`)

### Сборка

1. Откройте `Spore.sln` в Visual Studio (с настроенным целевым набором инструментов проекта).
2. Выберите нужную конфигурацию сборки и целевой проект (`OpenSporeExe` / `OpenSporeCTier`).
3. Запустите сборку решения для получения исполняемого файла и проверки раскладки заголовков.

> **Примечание:** Оригинальные игровые ресурсы и проприетарные библиотеки третьих лиц в репозиторий не включены.

# License

Original materials, copyrighted by project contributors,
are distributed under the [MIT](LICENSE). This license permits... 

## Лицензия

Оригинальные материалы, права на которые принадлежат участникам проекта,
распространяются по лицензии [MIT](LICENSE). Она разрешает использование,
изменение, распространение и коммерческое использование. Ограничения на
заработок MIT не устанавливает.

Сторонний код, игровые материалы, товарные знаки и другие материалы третьих лиц
не переходят под MIT этой лицензией и остаются под условиями их правообладателей.
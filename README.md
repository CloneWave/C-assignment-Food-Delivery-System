# Restaurant Management System

A modular C-based Restaurant Management System that stores restaurant, menu, and user information using binary data files (`.dat`).

## Project Structure

```text
RestaurantManagementSystem/
│
├── src/                         # Main source files
│   ├── menu/
│   │   ├── menu.c
│   │   └── menu.h
│   │
│   ├── restaurant/
│   │   ├── restaurant.c
│   │   └── restaurant.h
│   │
│   └── user/
│       ├── user.c
│       └── user.h
│
├── data/                        # Binary data storage
│   ├── restaurant.dat
│   └── menu.dat
│
└── README.md
```

## Folder Description

### `src/`
Contains all source code organized into separate modules.

- **menu/**
  - `menu.c` – Menu-related functions
  - `menu.h` – Menu declarations and structures

- **restaurant/**
  - `restaurant.c` – Restaurant management functions
  - `restaurant.h` – Restaurant declarations and structures

- **user/**
  - `user.c` – User management functions
  - `user.h` – User declarations and structures

## `data/`

Stores application data in binary (`.dat`) format.

| File | Description |
|------|-------------|
| `restaurant.dat` | Stores restaurant records |
| `menu.dat` | Stores menu item records |

> **Note:** `.dat` files are binary data files generated and updated by the program. They should not be edited manually.

## Features

- Modular C project structure
- Binary file handling
- Restaurant management
- Menu management
- User management
- Header/source file separation

## Requirements

- GCC or any C99-compatible compiler
- Dev-C++, Code::Blocks, or Visual Studio Code with MinGW

## Build

Compile all source files together.

Example:
You need to download gcc compiler !
```bash
gcc src/menu/menu.c src/restaurant/restaurant.c src/user/user.c main.c -o restaurant
```

## Run
(On Windows)

```cmd
restaurant.exe
```
```bash
./restaurant
```


# Research Idea Management System

A C++ desktop application built with the **Qt 6** framework for managing scientific research proposals. The application follows a strictly **layered architecture**, separating concerns between data persistence, business logic, and the graphical user interface.

## 🏗 Architecture Overview

The project is organized into the following layers:
* **Domain Layer**: Contains the core data structures `Researcher` and `Idea`.
* **Repository Layer**: Handles file-based persistence for ideas and researchers.
* **Service Layer**: Acts as a mediator, performing filtering, sorting, and validation.
* **GUI Layer**: Implemented using Qt's Model-View architecture, including a custom `QAbstractTableModel` for real-time synchronization across multiple windows.

## 🚀 Key Functionalities

### 1. Multi-Window Researcher Interface
* The application creates a separate window for every researcher defined in the system.
* Each window displays the researcher's name in the title and their position (Senior or Junior) within the UI.

### 2. Idea Proposal & Validation
* Any researcher can propose a new idea by providing a title, description, and duration.
* **Validation**: Titles cannot be empty, and the duration must be exactly 1, 2, or 3 years.
* Initial status for all new ideas is set to "proposed".

### 3. Role-Based Permissions
* **Senior Researchers**: Have the exclusive authority to change an idea's status from "proposed" to "accepted".
* **Senior Researchers**: Can export all accepted ideas to a formatted file (`acceptedIdeas.txt`).
* **Junior Researchers**: Restricted from accepting proposals or saving the global accepted list.

### 4. Idea Development
* Researchers can open a **Development Window** for any of their own ideas that have reached the "accepted" status.
* This window allows for the live editing of the idea's description.
* Changes are synchronized instantly across all open researcher windows via the `IdeaTableModel`.

## 📊 Data Persistence & Export
* **Input**: Data is loaded from `researchers.txt` and `ideas.txt`.
* **Output**: Upon exiting, the current state of ideas is saved back to `ideas.txt`.
* **Export**: The "Save all" feature exports accepted ideas sorted by duration in the format: `Title,{Creator},Duration,Description`.

## 🛠 Technical Requirements
* **C++ Standard**: C++20.
* **Framework**: Qt 6 (Core, Gui, Widgets).
* **Build Tool**: CMake 3.31 or higher.
* **Qt Features**: `AUTOMOC`, `AUTOUIC`, and `AUTORCC` enabled for seamless UI integration.

## 📂 File Structure
* `main.cpp`: Orchestrates repository, service, and window initialization.
* `IdeaTableModel`: Custom model to bridge the Idea vector and the `QTableView`.
* `Service`: Provides filtered views of data, such as finding accepted ideas for a specific researcher.

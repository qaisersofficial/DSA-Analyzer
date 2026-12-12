# Core Module

This folder contains the main application logic and data management.

## Files

### `Application.h` / `Application.cpp`
Main application controller that handles:
- Main menu and navigation
- Menu routing for all modules
- Input validation and error handling
- User interaction loops

### `DataManager.h` / `DataManager.cpp`
Manages the primary data array used by sorting and searching algorithms:
- Manual input with validation
- Random/ascending/descending sequence generation
- Data preservation (original data backup)
- Sorting wrappers for the 7 sorting algorithms (ascending/descending), returning `PerfStats` to the caller
- Display and size querying

## Design Decisions
- Dynamic array with manual memory management
- Separation of data storage from algorithms
- Input validation on all user entries
- Empty array handling
- No STL containers (educational purpose)

## Usage
Run the application:
```bash
make clean && make
./dsa_analyzer
```

### `PerfStats.h`
Shared comparisons/swaps/moves counters with one consistent definition used by every sorting and searching algorithm. See the root README for the counter definitions.

The flat main menu is preserved from the previous project, with Performance Analyzer, Algorithm Comparison, Stack Operations and Queue Operations added before Exit. Original data is kept separate from active working data; performance analysis and comparisons always run on fresh copies.

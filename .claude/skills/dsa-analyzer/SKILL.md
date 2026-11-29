
---
name: dsa-analyzer
description: Project-specific coding assistant for the university DSA Analyzer C++ project. Use when implementing, modifying, debugging, reviewing, or explaining project code.
---

# DSA Analyzer Project Rules

## 1. Project Context
- This is an undergraduate university C++ DSA project.
- Use simple Object-Oriented Programming (OOP).
- Keep code beginner-friendly and easy to explain in class.
- Follow the existing repository structure and architecture.
- Read existing files before making changes.

## 2. Coding Rules
- Do not use STL containers: vector, list, map, stack, queue, etc.
- Use basic arrays, pointers, classes and loops.
- Use dynamic arrays with `new[]` and `delete[]` where required.
- Prefer simple functions and straightforward logic.
- Avoid unnecessary inheritance, templates, advanced syntax and complex design patterns.
- Do not introduce concepts that are unnecessary for the current task.

## 3. C++ Style
- In `.cpp` files, write `using namespace std;` after includes.
- Use `cout`, `cin`, `endl` directly.
- Never add `using namespace std;` to header files.
- Use `.h` for declarations and `.cpp` for implementations.
- Use header guards.
- Follow existing naming conventions and indentation.

## 4. Project Architecture
- `main.cpp` should only create the Application object and call `run()`.
- Application handles the main menu and connects modules.
- DataManager handles array input and generation.
- Keep each module in its assigned directory.
- Do not create another `main()` function.
- Use the existing Makefile to build the application.

## 5. Development Workflow
Before coding:
1. Inspect relevant existing files.
2. Understand the current implementation.
3. Identify only the changes needed.

While coding:
1. Modify only relevant files.
2. Preserve existing working functionality.
3. Do not overwrite unrelated files.
4. Do not add unnecessary files or features.
5. Ask before making major architectural changes.

After coding:
1. Check for compilation errors.
2. Build using `make`.
3. Explain what changed in simple language.
4. Mention files created or modified.

## 6. Teaching and Explanation
- Explain code in simple English or Roman Urdu.
- Explain important functions and logic.
- Keep comments short and useful.
- Never provide unnecessarily complicated code.
- The student should be able to understand and explain every implementation.

## 7. Important Restrictions
- Do not use `std::` repeatedly in `.cpp` files.
- Do not use STL containers.
- Do not rewrite the whole project for a small change.
- Do not assume a feature exists without inspecting the repository.
- Do not commit, push, merge or delete files unless explicitly asked.

## 8. Current Project Progress
- Phase 1: Application foundation completed.
- Phase 2: DataManager files implemented; verify functionality when relevant.
- Next planned phase: Main Menu implementation.

Always prioritize simplicity, correctness, consistency and learning over clever or advanced code.

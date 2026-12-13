# Contributing to DSA Analyzer

Thank you for contributing to **DSA Analyzer**. Please follow these conventions so our C++ codebase, instrumentation reports, and project deliverables stay clean and consistent.

## 1. Branching & Pull Requests
- Never commit directly to `Master`; changes go through a Pull Request (PR).
- Always branch off an up-to-date `Master`:
  ```bash
  git checkout Master
  git pull origin Master
  git checkout -b feat/<short-module-name>
  ```
- Keep commits small and focused on one logical change at a time.

## 2. Project Scope Rules
Implement data structures and algorithms yourself using arrays, classes, and pointers; do not use ready-made STL containers such as `std::vector`. Enforce the guardrails specified in the proposal, such as preventing Binary Search from running on unsorted data and operating on fresh copies of input data during comparisons.

## 3. Before Opening a PR
- Build with `make` and make sure there are no new warnings.
- The web app (`index.html`) mirrors the C++ logic. When you change behaviour, counters or complexity text in one, change the other too.
- Each module README exists in two places (next to the code under `src/` and under `docs/module-readmes/`). Update both.

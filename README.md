# CodeInsight analyser test repository

This repository contains deliberately small test programs for checking CodeInsight's
GitHub-connected Java, C, C++ and Python analysers.

## How to test

1. Create a new GitHub repository, for example `codeinsight-analyser-tests`.
2. Upload the contents of this folder to the repository's default branch (`main`).
3. In CodeInsight, connect that GitHub repository.
4. Open the Repositories page and select **Analyse Repository**.
5. Open Findings and filter by language.

Do not run these programs as production code. They intentionally contain examples
that should trigger review findings.

## Expected first-pass findings

| File | Expected rule(s) |
|---|---|
| `java/AnalyzerDemo.java` | `EMPTY_CATCH_BLOCK`, `POSSIBLE_HARDCODED_CREDENTIAL`, `DIRECT_CONSOLE_OUTPUT` (depending on the exact existing Java rule implementation) |
| `c/analyzer_demo.c` | `UNSAFE_C_STRING_FUNCTION`, `MANUAL_MEMORY_ALLOCATION`, `DIRECT_CONSOLE_OUTPUT`, `TODO_MARKER` |
| `cpp/analyzer_demo.cpp` | `RAW_NEW_ALLOCATION`, `DIRECT_CONSOLE_OUTPUT`, `TODO_MARKER` |
| `python/analyzer_demo.py` | `BROAD_EXCEPTION_HANDLER`, `PASS_STATEMENT`, `DIRECT_PRINT`, `LONG_FUNCTION_NAME` |

The C/C++/Python rules are lightweight text heuristics in this version. They are
not compiler diagnostics and may miss issues or flag code that is acceptable.
A missing finding does not necessarily mean the source is safe.

## Notes

- `java/clean_sample.java`, `c/clean_sample.c`, `cpp/clean_sample.cpp` and
  `python/clean_sample.py` are simple comparison samples.
- The repository analyser reads supported source files from the connected GitHub
  repository. It does not execute these programs.

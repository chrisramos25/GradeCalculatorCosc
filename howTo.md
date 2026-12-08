`git status`

# 1. Stage the new file
`git add howTo.md` or 
`git add`

# 2. Commit the staged file with a message
`git commit` or 
`git commit -m "your message"`

# 3. Push the commit to GitHub
git push

# Build and run

Install a C++ compiler and GNU Make, then run these commands from the repository
folder:

```sh
make
make run
```

`make` builds both `Main.cpp` and `greeting.cpp` into `grade_calculator`.
`make run` builds the program if needed and starts it. The program is interactive;
follow its prompts to enter the course points, grade thresholds, and assignment
scores.

To remove the generated executable, run `make clean`.

On Windows with MinGW-w64 installed, compile and run from PowerShell with:

```powershell
g++ -std=c++11 -Wall -Wextra Main.cpp greeting.cpp -o grade_calculator.exe
.\grade_calculator.exe
```

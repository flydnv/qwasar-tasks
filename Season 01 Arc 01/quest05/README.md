# Welcome to Quest05
***

## Task
Quest05 is about getting comfortable with the shell: `find` (with `-type`, `-name`, globbing and `-exec`), pipes (`|`) to chain commands, and `diff` / `patch`.

It contains four exercises:

| Exercise | File | Goal |
|---|---|---|
| ex00 | `my_count_files` | Count and display the number of regular files and directories in the current directory and all its sub-directories, including `.` itself. |
| ex01 | `my_clean` | Find every file whose name ends with `~`, or starts and ends with `#`, then print and delete it. Only one command is allowed: no `;`, no `&&`. |
| ex02 | `my_find_sh` | Find every file whose name ends with `.sh` and display only its name, without the directory path and without the `.sh` extension. |
| ex03 | `my_patch` | Create a file so that `diff a my_patch > sw.diff` gives the `sw.diff` from the subject, then apply it to `a` with `patch`. |

## Description

### ex00 - my_count_files
```
find . \( -type f -o -type d \) | wc -l
```
- `find .` walks through the current directory and everything below it, and includes `.` itself.
- `-type f` matches regular files, `-type d` matches directories, `-o` means "or". The parentheses are escaped (`\(` `\)`) so the shell does not interpret them.
- `|` sends each line printed by `find` to `wc -l`, which counts the lines. `find` prints one path per line, so the line count is the number of files and directories.

### ex01 - my_clean
```
find . -type f \( -name '*~' -o -name '#*#' \) -print -delete
```
- `-name '*~'` matches names ending with `~`. `*` stands for any sequence of characters (globbing).
- `-name '#*#'` matches names that start with `#` and end with `#`.
- The patterns are in single quotes so the shell does not expand `*` before `find` sees it.
- `-print` shows each file and `-delete` removes it. The order matters: if `-delete` comes first, nothing is printed.
- Warning: the deletion is permanent. Test it in a scratch directory first.

### ex02 - my_find_sh
```
find . -type f -name '*.sh' -exec basename {} .sh \;
```
- `-name '*.sh'` matches names ending with `.sh`.
- `-exec ... \;` runs another command for every file found. `{}` is replaced by the path of the current file (for example `./dir/file1.sh`). The backslash in `\;` stops the shell from using `;` itself.
- `basename {} .sh` removes the directory part (`./dir/file1.sh` becomes `file1.sh`) and then the suffix (`file1.sh` becomes `file1`).

### ex03 - my_patch
`my_patch` is not a command. It is a plain text file: the fixed version of `a`, rebuilt from `sw.diff`.

How `sw.diff` is read:
- `<` lines come from `a`, `>` lines come from `my_patch`.
- `1,2c1,8`: lines 1-2 of `a` are replaced by lines 1-8 of `my_patch`.
- `4,6d9` and `8d10`: lines 4-6 and line 8 of `a` are deleted. The two empty lines of `a` (lines 3 and 7) stay and become lines 9 and 10 of `my_patch`.

The resulting `my_patch`:
- has exactly 10 lines; lines 4, 5, 8, 9 and 10 are empty, and every line, including the last, ends with a newline;
- has one trailing space at the end of line 2 (`Rebel spaceships, ...`). In `sw.diff` this line appears both as removed (`<`) and as added (`>`), so it must differ from the line in `a` by an invisible character. Without the space, `diff` prints `1,3c1` instead of `1,2c1,8`.

Empty lines and the trailing space are easily lost when pasting text, so the file is created with `printf`:
```
printf '%s\n' "Episode V, A NEW H0PE It is a period of civil war" "Rebel spaceships, striking from a hidden base, have won their first victory against the evil Galactic Empire. " "During the battle, Rebel spies managed to steal secret plans to the Empire's ultimate weapon, the STAR DEATH, an armored space station with enough power to destroy an entire planet." "" "" "Pursued by the Empire's sinister agents," "Princess Mehdi races home aboard her starship, custodian of the stolen plans that can save her people and restore the dictatorship to the galaxie.." "" "" "" > my_patch
```

## Installation
No installation is needed. In each exercise directory, make the script executable:
```
chmod +x my_count_files
chmod +x my_clean
chmod +x my_find_sh
```
`my_patch` is a text file and does not need to be executable. For ex03, the original file `a` must be in the same directory as `my_patch`.

## Usage

ex00:
```
./my_count_files | cat -e
13$
```
The number depends on the directory where the script is run.

ex01:
```
./my_clean
./.zshrc~
./blah/#tat#
```
Every line is a file that was found and deleted.

ex02:
```
./my_find_sh | cat -e
file1$
file2$
file3$
```
`cat -e` adds `$` at the end of each line to show where it ends.

ex03:
```
diff a my_patch > sw.diff
head -1 sw.diff
1,2c1,8
```
Apply the patch (this modifies the target, so work on a copy to keep `a`):
```
cp a a_copy
patch a_copy < sw.diff
diff a_copy my_patch
```
The last command prints nothing: `a_copy` is now identical to `my_patch`. `diff` exits with status 1 when files differ; this is normal and not an error.

### The Core Team


<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>

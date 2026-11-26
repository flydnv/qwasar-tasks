# Welcome to My Cat S1a1
***

## Task
Write a program called `my_cat` that does the same thing as the system's `cat` command: it reads the content of each file received as an argument and prints it. No options have to be handled. The use of `fgetc` is prohibited.

## Description
`my_cat.c` is written in C and uses only system calls. For each argument it:

1. opens the file with `open` (`O_RDONLY`);
2. reads it in chunks of 1024 bytes with `read` until `read` returns `0` (end of file);
3. prints exactly the bytes that were read with `write(1, buffer, bytes)`;
4. closes the file with `close`.

`write` is used instead of `printf` because `read` does not add a `\0` at the end of the buffer. A file that cannot be opened is skipped.

## Installation
```
gcc -Wall -Wextra -Werror -o my_cat my_cat.c
```

## Usage
```
./my_cat file1 file2
content_file_1
content_file_2
```

### The Core Team


<span><i>Made at <a href='https://qwasar.io'>Qwasar SV -- Software Engineering School</a></i></span>
<span><img alt='Qwasar SV -- Software Engineering School's Logo' src='https://storage.googleapis.com/qwasar-public/qwasar-logo_50x50.png' width='20px' /></span>
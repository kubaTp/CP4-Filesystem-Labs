/* 
Task 1

Write a short program which analyzes a given file path and prints its' information.
It should:
	- create an object from a string using std::filesystem::path
	- print the filename, stem, extension and it's parent directory
	- construct a new path pointing to the same file, but in a directory named backup
	
	Use the data directory provided with the task - it's recommended to paste it into the project folder.
*/

/*
Task 2

Write a program that will:
	- check if the directory "archive" exists (if not, create it)
	- copy "data/report.txt" to "archive"
	- rename the copied file to "report_backup.txt"
	- print the file size
	- delete the directory "temp" with all of its' contents
	
	Use the data directory provided with the task.
*/

/*
Task 3

Write a program which will analyze the directory projects.

First, it will print only top-level entries using directory_iterator.
Expected output:

## Top-level entries:
## projects/app
## projects/docs
## projects/readme.txt

Next, it will print all files recursively using recursive_directory_iterator and will count them.
Expected output:

## All files:
## projects/app/main.cpp
## projects/app/util.cpp
## projects/docs/manual.txt
## projects/docs/tutorial.txt
## projects/readme.txt
##
## Total files: 5

Use the project directory provided with the task.
*/
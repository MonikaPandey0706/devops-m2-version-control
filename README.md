# DevOps M2 – Version Control Lab

## Repository Name

**devops-m2-version-control**

## Objective

To practice basic **Git and Git Bash commands** related to version control such as configuring Git, file management, folder management, and writing/appending text to files.

## Tasks Performed

### 1. Set Username and Email

Configured Git with username and email for commit identification.

Commands used:

```
git config --global user.name "YourName"
git config --global user.email "youremail@example.com"
```

### 2. Change Directory

Moved to the working directory using Git Bash.

Command:

```
cd DevOps
```
### 3. File Creation and Deletion

Created 5 files and deleted 2 files.

Commands:

```
touch file1.txt file2.txt file3.txt file4.txt file5.txt
rm file4.txt
rm file5.txt
```
### 4. Folder Creation and Deletion

Created 5 folders and deleted 2 folders.

Commands:

```
mkdir folder1 folder2 folder3 folder4 folder5
rmdir folder4
rmdir folder5
```

### 5. Write and Append Text Using Echo

Created a file and appended text using the echo command.

Commands:

```
echo "Hello DevOps" > text.txt
echo "Learning Git Bash commands" >> text.txt
```

---

### 6. Write and Append Text Using Cat

Used the cat command to write and append content to a file.

Commands:

```
cat > notes.txt
This is my first line
Ctrl + D

cat >> notes.txt
Appending another line
Ctrl + D
```
## Screenshots

All screenshots of the commands and outputs practiced during the lab are uploaded in this repository.

## Tools Used

* Git
* Git Bash
* GitHub

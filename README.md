# File Integrity Checker (C++)

File Integrity Checker is a simple cybersecurity project written in C++.  
It verifies whether a file has been modified by comparing its hash value before and after changes.

This concept is widely used in cybersecurity systems to detect file tampering, malware modification, and unauthorized file changes.

---

## Features

- Generate hash value of a file
- Detect file modification
- Simple integrity verification
- Demonstrates cybersecurity hashing concept
- Beginner friendly C++ security project

---

## How It Works

1. The user enters the file name.
2. The program generates a hash value of the file.
3. The user can modify the file if desired.
4. The program recalculates the hash.
5. If the hash values differ, the program detects that the file was modified.

---

## Example

File before modification:

Hello Cyber Security

File after modification:

Hello Cyber Security World

The program will detect that the file has been changed.

---

## Limitations

This is an educational integrity-checking demonstration. A hash comparison detects differences but does not establish who modified a file or whether a modification is malicious. Production monitoring requires a trusted baseline and an appropriate cryptographic hash.

## Author

[Raja Ali Shahid](https://github.com/rajaalishahid)

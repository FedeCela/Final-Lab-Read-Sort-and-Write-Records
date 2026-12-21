# Final-Lab-Read-Sort-and-Write-Records
# CIS-165-W198
# sort_students.cpp

Sorting method: Insertion Sort
Column widths: Name = 15, ID = 10, GPA = 10

# Final Lab: Read, Sort, and Write Records


# 1. Initial Plan

My program will read five student records from student.txt and store their names, IDs, and GPAs in arrays. I will use loops and insertion sort to arrange the names alphabetically while keeping their IDs and GPAs together. Then, I will use fstream and setw() to save the sorted records in sorted_student.txt. I will also check that both files open correctly.

# 2. Compile and Run Instructions

I used C++17 to write and run my program. The input file is student.txt, and the output file is sorted_student.txt. The input file must be in the working directory.

 Column Widths: 
 Name: 15 characters
 ID: 10 characters
 GPA: 10 characters

 Compile and run using g++: 

 bash
g++ -std=c++17 -Wall -Wextra sort_students.cpp -o sort_students
./sort_students
 

# 3. Test Results

 Test 1: Assigned Five Records
 Input: 
Alex 1023 3.8
Maria 1044 3.2
John 1001 3.9
Zoe 1066 2.7
Brian 1033 3.6
 
 Expected Result: 
Alex 1023 3.8
Brian 1033 3.6
John 1001 3.9
Maria 1044 3.2
Zoe 1066 2.7
 
 Actual Output: Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7.
 Match?  Yes

 Test 2: Already Sorted Records
 Input: 
Alex 1023 3.8
Brian 1033 3.6
John 1001 3.9
Maria 1044 3.2
Zoe 1066 2.7
 
 Expected Result: 
Alex 1023 3.8
Brian 1033 3.6
John 1001 3.9
Maria 1044 3.2
Zoe 1066 2.7
 
 Actual Output: Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7.
 Match?  Yes

 Test 3: Reverse-Ordered Records
 Input: 
Zoe 1066 2.7
Maria 1044 3.2
John 1001 3.9
Brian 1033 3.6
Alex 1023 3.8
 
 Expected Result: 
Alex 1023 3.8
Brian 1033 3.6
John 1001 3.9
Maria 1044 3.2
Zoe 1066 2.7
 
 Actual Output: Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7.
 Match?  Yes

 Test 4: My Own Five Fictional Records
 Input: 
Liam 2105 3.4
Ava 2102 3.9
Noah 2104 3.1
Emma 2101 3.7
Mia 2103 3.5
 

 Expected Result: 
Ava 2102 3.9
Emma 2101 3.7
Liam 2105 3.4
Mia 2103 3.5
Noah 2104 3.1
 
 Actual Output: Ava 2102 3.9; Emma 2101 3.7; Liam 2105 3.4; Mia 2103 3.5; Noah 2104 3.1.
 Match?  Yes

 Test 5: Missing student.txt
 What I did: I temporarily renamed student.txt to student_backup.txt and ran the program to check if it would detect the missing input file.

 Expected Result: The program should display an error message because it cannot find student.txt.

 Actual Output: Could not open student.txt
 Match?  Yes

 Test 6: Final Run

 Input: 
Alex 1023 3.8
Brian 1033 3.6
John 1001 3.9
Maria 1044 3.2
Zoe 1066 2.7
 
 Expected Result: 
Alex 1023 3.8
Brian 1033 3.6
John 1001 3.9
Maria 1044 3.2
Zoe 1066 2.7

 Actual Output: Alex 1023 3.8; Brian 1033 3.6; John 1001 3.9; Maria 1044 3.2; Zoe 1066 2.7.
 Match?  Yes

 Final Testing Check: 

I restored the original student.txt file and ran the final program again. Both programs/files were checked before submitting.

 Compiled successfully:  Yes
 Ran successfully:  Yes
 Output file generated:  Yes
 Results matched:  Yes

# 4. Code Explanation

 1. How do you read the three fields and keep each record together? 
I use ifstream to read each student s name, ID, and GPA into separate arrays. When sorting, I move all three values together to keep the correct information attached.

 2. What sorting algorithm did you use? 
I used insertion sort to arrange the names alphabetically. For example, John moves before Maria because J comes before M, and their IDs and GPAs move with them.

 3. How do already sorted and reverse-ordered files work? 
Insertion sort compares the names and moves them into alphabetical order. Already sorted records stay in place, while reverse-ordered records are moved into the correct order.

 4. How do fstream, setw, the working directory, and file checks work? 
I use fstream to read and write files, and setw() to align the columns. The input file must be in the working directory, and file-open checks make sure the program can access the files.

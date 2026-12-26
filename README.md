
Student Data Collection Project

Name: DUPPALAPUDI VISWESH
Roll Number: 2601100cse0097

About the Project

The project I got is about Student data collection using C language. In this project, at first I got an idea to use structures (struct std) because it creates a blueprint of the data and stores all our student data together in one place.
So, the student requirements are:
• Roll number - rno
• Name - name
• Marks of five subjects as input - m (array of 5 floats)
• Sum of marks - sum
• Percentage - per
• CGPA - cgpa
At first we need to declare the structure including all these members, create an array s[50] to store up to 50 students, and then declare the functions before main().

Menu Options

My code gives the following options (5 main tasks plus Exit):
1. Add Student Data
2. Display All Data
3. Search Roll No
4. Search by Name
5. Sort by Marks
6. Exit
Instead of writing all the code inside each switch case, I got an idea to solve this in a simple way. I created separate functions for each option and called them according to their use inside the switch cases. This avoids confusion and keeps main() clean.
While writing the code, I got confused at reading strings with spaces (for student names), so I used the scanf(" %[^\n]", ...) method used in the Inventory project, and it helped me read full names easily.

Functions Used

I created void functions because they return nothing and print the output directly whenever the function is called:
• void add();
It adds the student data of one student into the student array s so that we can store multiple students' data in one array. It also calculates the total marks (sum), percentage (per = sum / 5.0), and CGPA (cgpa = per / 9.5, capped at 10.0).
• void show();
It displays all the student data which are entered so far in a neat row format (roll number, name, total, percentage, and CGPA).
• void find_roll();
It checks whether the entered roll number is present in the array or not, and gives the student details if present.
• void find_name();
Same like find_roll(), but it checks by student name using strcmp().
• void sort();
Sorts the student data according to their total marks (which follows the same order as percentage and CGPA) using bubble sort and prints the sorted list. (Note: in my write-up I mentioned increasing order, and in the current code s[j].sum < s[j + 1].sum sorts from high to low—changing < to > switches it to increasing order.)


Sample Input :


1
101
viswesh
88
92
85
90
95
1
102
vinay
96
95
94
97
98
2
3
101
4
vinay
5
6
  
  
  Sample OUTPUT:

 
 --- STUDENT MENU ---
1. Add Student Data
2. Display All Data
3. Search Roll No
4. Search by Name
5. Sort by Marks
6. Exit
Option(1-6): 1

Enter roll number: 101
Enter student name: viswesh
Enter 5 subject marks:
Mark 1: 88
Mark 2: 92
Mark 3: 85
Mark 4: 90
Mark 5: 95
Saved successfully.

--- STUDENT MENU ---
1. Add Student Data
2. Display All Data
3. Search Roll No
4. Search by Name
5. Sort by Marks
6. Exit
Option(1-6): 1

Enter roll number: 102
Enter student name: vinay
Enter 5 subject marks:
Mark 1: 96
Mark 2: 95
Mark 3: 94
Mark 4: 97
Mark 5: 98
Saved successfully.

--- STUDENT MENU ---
1. Add Student Data
2. Display All Data
3. Search Roll No
4. Search by Name
5. Sort by Marks
6. Exit
Option(1-6): 2

Roll	Name		Total	Percent	CGPA
101	viswesh		450.0	90.00	9.47
102	vinay		480.0	96.00	10.00

--- STUDENT MENU ---
1. Add Student Data
2. Display All Data
3. Search Roll No
4. Search by Name
5. Sort by Marks
6. Exit
Option(1-6): 3

Enter roll no to find: 101
Student Found: 101 - viswesh | Total: 450.0 | CGPA: 9.47

--- STUDENT MENU ---
1. Add Student Data
2. Display All Data
3. Search Roll No
4. Search by Name
5. Sort by Marks
6. Exit
Option(1-6): 4

Enter name to find: vinay
Student Found: 102 - vinay | Total: 480.0 | CGPA: 10.00

--- STUDENT MENU ---
1. Add Student Data
2. Display All Data
3. Search Roll No
4. Search by Name
5. Sort by Marks
6. Exit
Option(1-6): 5

Sorted List (High to Low):
102	vinay		480.0	10.00
101	viswesh		450.0	9.47

--- STUDENT MENU ---
1. Add Student Data
2. Display All Data
3. Search Roll No
4. Search by Name
5. Sort by Marks
6. Exit
Option(1-6): 6
 Thank You !! Bye!

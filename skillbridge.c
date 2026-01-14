#include <stdio.h>
#include <string.h>

#define MAX 20

struct Student {
    int id;
    char name[50];
    char skill[50];
};

struct Task {
    int id;
    char company[50];
    char title[50];
    char requiredSkill[50];
};

struct Student students[MAX];
struct Task tasks[MAX];

int studentCount = 0;
int taskCount = 0;


void addStudent() {
    students[studentCount].id = studentCount + 1;

    printf("\nEnter student name: ");
    scanf("%s", students[studentCount].name);

    printf("Enter skill: ");
    scanf("%s", students[studentCount].skill);

    printf("Student Registered | ID: %d\n", students[studentCount].id);
    studentCount++;
}


void addTask() {
    tasks[taskCount].id = taskCount + 1;

    printf("\nEnter company name: ");
    scanf("%s", tasks[taskCount].company);

    printf("Enter task title: ");
    scanf("%s", tasks[taskCount].title);

    printf("Enter required skill: ");
    scanf("%s", tasks[taskCount].requiredSkill);

    printf("Task Added | Task ID: %d\n", tasks[taskCount].id);
    taskCount++;
}


void viewTasks() {
    if (taskCount == 0) {
        printf("\nNo tasks available.\n");
        return;
    }

    printf("\n--- Available Tasks ---\n");
    for (int i = 0; i < taskCount; i++) {
        printf("%d. %s | %s | Skill: %s\n",
               tasks[i].id,
               tasks[i].company,
               tasks[i].title,
               tasks[i].requiredSkill);
    }
}


void applyTask() {
    int taskID;
    char studentSkill[50];

    if (taskCount == 0) {
        printf("\nNo tasks to apply for.\n");
        return;
    }

    printf("\nEnter your skill: ");
    scanf("%s", studentSkill);

    viewTasks();

    printf("\nEnter Task ID to apply: ");
    scanf("%d", &taskID);

    if (taskID < 1 || taskID > taskCount) {
        printf("Invalid Task ID!\n");
        return;
    }

    if (strcmp(studentSkill, tasks[taskID - 1].requiredSkill) == 0) {
        printf("Application Successful! Skill Matched.\n");
    } else {
        printf("Application Failed! Skill Mismatch.\n");
    }
}

int main() {
    int choice;

    while (1) {
        printf("\n=== SkillBridge Menu ===\n");
        printf("1. Register Student\n");
        printf("2. Add Company Task\n");
        printf("3. View Tasks\n");
        printf("4. Apply for Task\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: addTask(); break;
            case 3: viewTasks(); break;
            case 4: applyTask(); break;
            case 5: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}
 <!DOCTYPE html>
<html>
<head>
    <title>SkillBridge</title>
    <link rel="stylesheet" href="style.css">
</head>
<body>

<h1>SkillBridge – Micro Internships</h1>

<div class="box">
    <h2>Register Student</h2>
    <input id="sname" placeholder="Student Name">
    <input id="sskill" placeholder="Skill">
    <button onclick="addStudent()">Register</button>
</div>

<div class="box">
    <h2>Add Company Task</h2>
    <input id="company" placeholder="Company">
    <input id="title" placeholder="Task Title">
    <input id="tskill" placeholder="Required Skill">
    <button onclick="addTask()">Add Task</button>
</div>

<div class="box">
    <h2>Available Tasks</h2>
    <button onclick="viewTasks()">View Tasks</button>
    <ul id="taskList"></ul>
</div>

<div class="box">
    <h2>Apply for Task</h2>
    <input id="applySkill" placeholder="Your Skill">
    <input id="taskId" placeholder="Task ID">
    <button onclick="applyTask()">Apply</button>
</div>

<script src="script.js"></script>
</body>
</html>
[9:27 am, 14/01/2026] Divisha Agarwal: body {
    font-family: Arial;
    background: #f4f4f4;
    text-align: center;
}

h1 {
    color: #333;
}

.box {
    background: white;
    padding: 15px;
    margin: 15px auto;
    width: 300px;
    border-radius: 8px;
}

input {
    display: block;
    margin: 5px auto;
    padding: 6px;
    width: 90%;
}

button {
    padding: 8px 15px;
    background: #007bff;
    color: white;
    border: none;
    border-radius: 5px;
}
let tasks = [];

function addStudent() {
    alert("Student Registered Successfully!");
}

function addTask() {
    let company = document.getElementById("company").value;
    let title = document.getElementById("title").value;
    let skill = document.getElementById("tskill").value;

    tasks.push({
        id: tasks.length + 1,
        company,
        title,
        skill
    });

    alert("Task Added!");
}

function viewTasks() {
    let list = document.getElementById("taskList");
    list.innerHTML = "";

    tasks.forEach(t => {
        let li = document.createElement("li");
        li.innerText = ${t.id}. ${t.company} - ${t.title} (${t.skill});
        list.appendChild(li);
    });
}

function applyTask() {
    let skill = document.getElementById("applySkill").value;
    let id = document.getElementById("taskId").value;

    let task = tasks[id - 1];

    if (!task) {
        alert("Invalid Task ID");
        return;
    }

    if (skill === task.skill) {
        alert("Application Successful!");
    } else {
        alert("Skill Mismatch!");
    }
}

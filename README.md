# Sustainable Campus Audit and Green Score

**Programming in C - Semester 1 | Group 12 | Batch B-30**  
**Academic Year:** 2026-2027  
**Faculty:** Dr. Saurabh Singh Raghuvanshi

A menu-driven C program that evaluates a campus area on four sustainability categories - **Energy, Water, Waste, and Greenery** - and generates a Green Score, sustainability ranking, and improvement recommendations.

> **Note:** This is a student-created sustainability score for educational purposes. It is **not an official campus sustainability certification**.

---

## Team Members

| Student Name | Role | SAP ID | Enrollment Number | Batch | Main Responsibility |
|---|---|---:|---:|---|---|
| **Kanishk Garg** | Team Leader | 590037066 | 26010100429 | B-30 | Menu, display functions, final report and integration |
| **Ajay Nehra** | Member | 590037097 | 26010101990 | B-30 | Audit input, 2-D arrays and nested loops |
| **Ashwin Kumar** | Member | 590037522 | 26010101244 | B-30 | Input validation and rule-based recommendations |
| **Binit Singh** | Member | 590037373 | 26010100287 | B-30 | Calculations, ranking, strongest and weakest areas |

---

## Problem Addressed

Campus sustainability involves several areas such as electricity consumption, water management, waste handling, and maintenance of green spaces.

A simple and repeatable method can help students evaluate these areas and identify where improvement is required.

This project provides a **console-based campus sustainability audit system**. The user evaluates a campus area using predefined sustainability criteria. The program converts these observations into category scores, an overall Green Score, sustainability rankings, and improvement recommendations.

The program is intended as an **educational decision-support tool** and not as an official sustainability assessment.

---

## SDG Mapping

The project is related to the following United Nations Sustainable Development Goals:

| SDG | Goal | Relation to the Project |
|---|---|---|
| **SDG 7** | Affordable and Clean Energy | Energy audit covering LED lighting, energy-efficient equipment, renewable energy and power-saving practices |
| **SDG 12** | Responsible Consumption and Production | Waste segregation, recycling, reduction of single-use materials, proper disposal, water conservation and monitoring |
| **SDG 13** | Climate Action | Greenery assessment and promotion of environmentally responsible campus practices |

---

## Project Objectives

The main objectives of the project are:

- Evaluate sustainability practices of a campus area.
- Collect scores for Energy, Water, Waste, and Greenery.
- Calculate category-wise sustainability scores.
- Calculate an overall Green Score.
- Rank sustainability categories from strongest to weakest.
- Identify the strongest sustainability area.
- Identify the priority improvement area.
- Generate recommendations based on weak audit criteria.
- Demonstrate fundamental C programming concepts through a practical sustainability application.

---

## Features

- Menu-driven console application
- Audit of **4 sustainability categories**
- **4 criteria per category**
- Total of **16 audit criteria**
- Each criterion scored from **0 to 5**
- Category-wise averages and percentages
- Overall **Green Score**
- Performance ratings
- Sustainability category ranking using **Bubble Sort**
- Text-based score bars
- Identification of strongest area
- Identification of priority improvement area
- **Rule-based recommendations** for criteria scoring below 3
- Complete sustainability audit report
- Strong input validation
- Protection against accessing results before completing an audit

---

# Sustainability Categories

## 1. Energy

The Energy audit evaluates:

1. LED lighting coverage
2. Energy-efficient equipment
3. Renewable energy usage
4. Power-saving practices

## 2. Water

The Water audit evaluates:

1. Water-saving fixtures
2. Leakage management
3. Rainwater harvesting
4. Water monitoring

## 3. Waste

The Waste audit evaluates:

1. Waste segregation system
2. Recycling facilities
3. Reduction of single-use materials
4. Proper waste disposal

## 4. Greenery

The Greenery audit evaluates:

1. Green area coverage
2. Tree plantation activities
3. Plant maintenance
4. Biodiversity and landscaping

---

# Scoring Method

Each audit criterion is given a score from **0 to 5**.

| Score | Meaning |
|---:|---|
| 0 | Very Poor |
| 1 | Poor |
| 2 | Below Average |
| 3 | Good |
| 4 | Very Good |
| 5 | Excellent |

## Category Score

Each category contains four criteria.

```text
Category Average = Sum of 4 Criterion Scores / 4
```

## Overall Green Score

```text
Overall Green Score =
Sum of 4 Category Averages / 4
```

## Percentage

```text
Percentage = Score x 20
```

For example:

```text
Score = 3.50 / 5

Percentage = 3.50 x 20
           = 70%
```

---

## Performance Rating

| Score out of 5 | Performance Rating |
|---:|---|
| 4.00 - 5.00 | Excellent |
| 3.00 - 3.99 | Good |
| 2.00 - 2.99 | Needs Improvement |
| Below 2.00 | High Priority |

---

# How the Program Works

The basic working flow of the program is:

```text
Start Program
     |
     v
Display Main Menu
     |
     v
Conduct Campus Audit
     |
     v
Enter Campus Area Name
     |
     v
Enter 16 Sustainability Scores
     |
     v
Validate Input
     |
     v
Store Scores in 2-D Array
     |
     v
Calculate Category Averages
     |
     v
Calculate Overall Green Score
     |
     v
Rank Categories
     |
     v
Identify Strongest and Priority Areas
     |
     v
Generate Recommendations
     |
     v
Display Complete Audit Report
```

---

# Program Menu

When the program starts, the following menu is displayed:

```text
=============================================
       SUSTAINABLE CAMPUS AUDIT SYSTEM
=============================================
1. Conduct New Campus Audit
2. Display Category Scores
3. Show Sustainability Ranking
4. Show Improvement Recommendations
5. Display Complete Audit Report
6. Exit
=============================================
```

The user should first select **Option 1** to conduct an audit.

Options **2 to 5** require a completed audit.

---

# How to Compile and Run

A C compiler such as **GCC** is required.

## Windows - PowerShell

Compile:

```bash
gcc .\campus_audit.c -o .\campus_audit.exe
```

Run:

```bash
.\campus_audit.exe
```

## Linux / macOS

Compile:

```bash
gcc campus_audit.c -o campus_audit
```

Run:

```bash
./campus_audit
```

---

# Final Test Run

The final project test was performed for:

**Campus Area: UPES Campus**

The resulting category scores were:

| Category | Score | Percentage | Rating |
|---|---:|---:|---|
| Energy | **4.50 / 5** | **90.00%** | Excellent |
| Water | **3.50 / 5** | **70.00%** | Good |
| Waste | **3.25 / 5** | **65.00%** | Good |
| Greenery | **3.00 / 5** | **60.00%** | Good |

## Overall Result

```text
OVERALL GREEN SCORE : 3.56 / 5
OVERALL PERCENTAGE  : 71.25%
GREEN LEVEL         : Good
```

## Sustainability Ranking

```text
1. Energy     4.50 / 5
2. Water      3.50 / 5
3. Waste      3.25 / 5
4. Greenery   3.00 / 5
```

Therefore:

```text
Strongest Area            : Energy
Priority Improvement Area : Greenery
```

---

# Recommendations from Final Test

The program generates recommendations based on individual audit criteria scoring below **3**.

### Energy

```text
Score: 4.50 / 5
Rating: Excellent

No major weakness detected.
Maintain current practices.
```

### Water

```text
Score: 3.50 / 5
Rating: Good

Recommendation:
Install more water-saving fixtures.
```

### Waste

```text
Score: 3.25 / 5
Rating: Good

Recommendation:
Increase recycling facilities.
```

### Greenery

```text
Score: 3.00 / 5
Rating: Good

Recommendation:
Increase tree plantation activities.
```

The two lowest-ranked categories are also highlighted in the final report as priority areas for recommendations.

---

# Screenshots

The `screenshots` directory contains screenshots from the final program test.

| Screenshot | Description |
|---|---|
| `01_main_menu.png` | Main program menu |
| `02_audit_input.png` | Campus audit input and scoring |
| `03_category_scores.png` | Category scores, percentages and overall Green Score |
| `04_sustainability_ranking.png` | Sustainability ranking and score bars |
| `05_improvement_recommendations.png` | Rule-based improvement recommendations |
| `06_complete_audit_report.png` | Complete sustainability audit report |
| `07_input_validation.png` | Input validation and pre-audit error handling |

---

# Code Structure

The program is divided into several functions so that each operation has a clear purpose.

| Function | Purpose |
|---|---|
| `readInt()` | Safely reads and validates integer input |
| `getValidScore()` | Accepts only sustainability scores between 0 and 5 |
| `conductAudit()` | Collects campus area name and 16 audit scores |
| `overallScore()` | Calculates the overall Green Score |
| `ratingLabel()` | Converts a numerical score into a performance rating |
| `printBar()` | Displays a 20-character text-based score bar |
| `findAreas()` | Finds the strongest and weakest sustainability categories |
| `getRankOrder()` | Uses Bubble Sort to rank categories |
| `showScores()` | Displays category scores, percentages and ratings |
| `showRanking()` | Displays sustainability ranking |
| `showRecommendations()` | Generates recommendations for weak criteria |
| `finalReport()` | Generates the complete audit report |
| `main()` | Controls the menu-driven program |

---

# C Programming Concepts Used

This project demonstrates the use of:

- Variables and constants
- Integer and floating-point data types
- 1-D arrays
- 2-D arrays
- 3-D character arrays
- Strings
- Functions
- Function prototypes
- Function parameters
- Return values
- Pointers
- `for` loops
- `while` loops
- `do-while` loops
- Nested loops
- `if`
- `else if`
- `else`
- `switch-case`
- Bubble Sort
- Type casting
- Input validation
- Formatted console output

---

# Data / Dataset Information

The project does **not use an external dataset**.

The program contains predefined:

- **4 sustainability categories**
- **16 sustainability audit criteria**
- **16 corresponding improvement suggestions**

The runtime dataset is created from information manually entered by the user.

## Runtime Input

The user provides:

- Campus area name
- 16 sustainability scores

Each sustainability score must be between:

```text
0 and 5
```

The program stores the scores in a two-dimensional array:

```c
int scores[CAT][Q];
```

where:

```text
CAT = 4 categories
Q   = 4 criteria per category
```

Therefore, the runtime dataset contains:

```text
4 x 4 = 16 sustainability scores
```

The program then processes these values to generate category averages, percentages, rankings, and recommendations.

---

# Input Validation and Error Handling

The program contains input-validation logic to prevent invalid data from affecting calculations.

It handles:

- Menu options outside the valid range
- Sustainability scores below 0
- Sustainability scores above 5
- Alphabetic input where a number is required
- Mixed invalid numeric input
- Blank/invalid numeric input
- Attempting to display results before completing an audit
- End-of-input conditions

Example:

```text
Enter your choice (1-6): 9
Invalid input! Enter a number from 1 to 6.

Enter your choice (1-6): abc
Invalid input! Enter a number from 1 to 6.
```

If a user attempts to access results before conducting an audit:

```text
Please conduct an audit first!
```

---

# Testing

The program was tested using valid, invalid, and boundary inputs.

| Test Case | Input | Expected Result |
|---|---|---|
| Valid minimum score | `0` | Accepted |
| Valid maximum score | `5` | Accepted |
| Score above maximum | `7` | Rejected |
| Negative score | `-1` | Rejected |
| Invalid menu option | `9` | Rejected |
| Alphabetic menu input | `abc` | Rejected |
| Report before audit | Option `2-5` before audit | Warning displayed |
| Normal audit | Scores between `0-5` | Correct calculations generated |

---

# Known Limitations

- Only one campus area can be evaluated at a time.
- Audit results exist only while the program is running.
- Results are not currently saved to an external file.
- The program uses an equal-weight scoring system.
- All four sustainability categories have equal importance in the overall score.
- The sustainability score depends on the observations and judgement of the person conducting the audit.
- The campus-area name has a fixed maximum length.
- The application is console-based and does not have a graphical user interface.
- The generated score is educational and is not an official sustainability certification.

---

# Future Scope

Possible future improvements include:

- Save audit results using C file handling
- Load previously saved audits
- Compare multiple campus locations
- Track sustainability performance over time
- Introduce weighted sustainability categories
- Add additional sustainability criteria
- Export reports to external files
- Compare previous and current audit results
- Develop a graphical user interface
- Integrate real campus sustainability data

---

# Project Repository

**GitHub Repository:**  
https://github.com/kanishkg0/Sustainable-Campus-Audit-C

The repository contains:

```text
Sustainable-Campus-Audit-C/
|
|-- campus_audit.c
|-- README.md
|-- .gitignore
|
`-- screenshots/
    |-- 01_main_menu.png
    |-- 02_audit_input.png
    |-- 03_category_scores.png
    |-- 04_sustainability_ranking.png
    |-- 05_improvement_recommendations.png
    |-- 06_complete_audit_report.png
    `-- 07_input_validation.png
```

---

# Project Demonstration

A **10-minute project demonstration video** will be uploaded to YouTube as part of the final project submission.

**YouTube Demonstration:** To be added after final project recording.

---

# Academic Information

**Course:** Programming in C - Semester 1  
**Academic Year:** 2026-2027  
**Group:** 12  
**Batch:** B-30  
**Faculty:** Dr. Saurabh Singh Raghuvanshi

---

# Academic Disclaimer

This project was developed for academic purposes as part of the **Programming in C** course.

The Green Score generated by this application is a student-created educational assessment. It is designed to demonstrate C programming concepts while exploring campus sustainability.

The results **must not be interpreted as an official campus sustainability rating or certification**.
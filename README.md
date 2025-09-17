# Future Flow
#### Video Demo: https://youtu.be/LzPFwQg_NCs?si=lA_U2KrsISnq2mS_
#### Description:


# FutureFlow – Smart Major Selection Website

## Introduction

FutureFlow is a web-based project designed to guide students in choosing the most suitable college major based on their personal interests, skills, and preferences. Many students face uncertainty when deciding which path of study to pursue after high school, and often make choices without adequate information. This project aims to reduce that confusion by combining an interactive test with detailed information about different academic majors. By answering structured questions, students are directed to recommended majors, where they can then explore dedicated pages that describe each field in detail.

The project is written entirely in HTML and CSS, making it lightweight and simple to run on any modern browser. We deliberately avoided external frameworks or complex backend code, focusing instead on clean structure, accessibility, and clarity. Our goal is to make the experience as close as possible to a professional career-orientation tool, but presented in a way that is approachable and easy to navigate.

This document provides a detailed explanation of each of the project’s 21 files, describes our design decisions, and discusses how users can interact with the site. It also reflects on challenges we faced, the reasoning behind our file organization, and the improvements we hope to implement in the future.

---

## File Overview

The project is divided into three main categories: navigation and workflow files, major-specific pages, and “about” pages. Together, these make up the 21 files that form the backbone of FutureFlow.

### 1. Core Navigation Files
- **`index.html`**
  Serves as the homepage and the first entry point for users. It introduces the purpose of the project and provides navigation links to other sections. The homepage sets the tone and branding for the rest of the project.

- **`pre-test.html`**
  Prepares the user before taking the test. It contains instructions on how the test works, what to expect, and how results will be displayed. This page ensures users understand the process clearly.

- **`test.html`**
  The central feature of the project: an interactive test where students answer questions related to their skills and preferences. Based on their answers, they will be guided to appropriate result pages.

- **`result.html`**
  Displays personalized recommendations after the test is completed. The design includes a blurred background box placed in the center of the page to focus attention on the results. It ensures clarity while keeping the overall design visually appealing.

### 2. Major-Specific General Pages
Each of these files provides an overview of a particular field of study:
- **`arts.html`** – General description of Arts programs, career options, and common skills.
- **`bus.html`** – Overview of Business studies including management, finance, and entrepreneurship.
- **`cs.html`** – Introduction to Computer Science, programming, and career paths in tech.
- **`eng.html`** – Highlights of Engineering, problem-solving, and technological innovation.
- **`lang.html`** – Explains Language studies, translation, and communication careers.
- **`law.html`** – Outlines Law studies, critical thinking, and legal practice.
- **`med.html`** – General introduction to Medicine, healthcare, and clinical careers.
- **`sci.html`** – Overview of pure Sciences, research opportunities, and applications.

Each of these pages is kept short and focused, serving as a gateway to deeper exploration.

### 3. Detailed “About” Pages
To complement the general major pages, we created a second set of files that provide extended descriptions. These “about” files include detailed content such as skills required, challenges, and potential career paths.
- **`about.html`** – General “About” page explaining the mission of FutureFlow.
- **`about_arts.html`**, **`about_bus.html`**, **`about_cs.html`**, **`about_eng.html`**,
  **`about_lang.html`**, **`about_law.html`**, **`about_med.html`**, **`about_sci.html`** –
  Each file elaborates on its corresponding major, offering a deeper look into the field.

### 4. Support Files
- **`images/`** – Folder containing visuals and icons used throughout the project.
- **`style.css`** – External stylesheet controlling fonts, colors, spacing, and responsive design.
- **`README.md`** – This documentation file.

---

## Design Decisions

A key choice in our design was to separate the project into multiple HTML files rather than combining everything into one. This improves clarity, reduces page loading time, and makes the structure modular. For example, if a new major is added in the future, we only need to create a `newmajor.html` and an `about_newmajor.html` without disrupting existing files.

Another design decision was to keep JavaScript use minimal. Although we could have used JavaScript for test logic or dynamic transitions, we chose to focus on static HTML and CSS so that the project remains easy to understand for beginners and lightweight for deployment. The result page uses CSS effects such as background blurring instead of JavaScript overlays.

We also debated whether to merge the general major pages and “about” pages into one file. In the end, we decided to keep them separate: the general pages provide quick, high-level overviews, while the “about” pages allow motivated students to dive deeper. This mirrors how career counseling often works in real life: a brief introduction followed by optional in-depth exploration.

---

## How to Run the Project

1. Clone or download the repository.
2. Open `index.html` in any modern web browser (Chrome, Edge, Firefox, or Safari).
3. Navigate through the homepage, proceed to the pre-test page, and then begin the test.
4. Review the results page to see which majors match your answers.
5. Explore the major pages and their corresponding “about” pages for more details.

Since the project is written entirely in HTML and CSS, no server setup or installation is required. The site runs directly from the local files.

---

## Future Improvements

While the current version is functional, there are several enhancements we would like to implement:
- Add JavaScript to process test answers dynamically and calculate personalized recommendations automatically.
- Make the design mobile-responsive for smaller screens.
- Add multimedia content (videos, animations) to make each major more engaging.
- Include a search bar to quickly navigate between majors.
- Connect to a backend to save user test results for later reference.

---

## Team Contributions

This project was created by a team of students working collaboratively.
- **Frontend and design** – Led by one teammate who focused on CSS and layout.
- **Content writing** – Team members researched and wrote descriptions for each major.
- **Test and result flow** – Another teammate structured the quiz and navigation system.
- **Integration and presentation** – One member organized the files, ensured consistent design, and prepared the README and video presentation.

---

## Conclusion

FutureFlow demonstrates how a simple but well-organized HTML and CSS project can guide students in making one of the most important decisions of their academic life. By structuring the project into 21 modular files, separating general and detailed content, and keeping the design lightweight, we have built a foundation that is both practical and scalable. This project not only fulfills its intended purpose but also serves as a base for further development in future iterations.

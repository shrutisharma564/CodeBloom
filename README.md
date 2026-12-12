# 🌸 CodeBloom — Your Coding Journey, One Repository

**CodeBloom** is a centralized coding solution management project that brings programming solutions from different coding platforms together in one GitHub repository.

It aims to automatically detect accepted submissions, capture their source code, and sync them to the appropriate platform-wise folders in GitHub.

The goal is simple: **Solve. Submit. Sync. Grow.**

---

## ✨ Features

- **Centralized Solution Storage:** Keep coding solutions organized in one GitHub repository.
- **Automatic GitHub Sync:** Upload accepted solutions directly to GitHub.
- **Platform-wise Organization:** Store solutions in separate folders according to coding platforms.
- **Multi-language Support:** Supports C++, Python, Java, JavaScript and TypeScript file extensions.
- **GitHub Integration:** Uses GitHub REST API to create and update solution files.
- **Chrome Extension:** Built using Manifest V3 for browser-based submission detection.
- **Duplicate Submission Protection:** Prevents repeated upload of the same detected submission during a page session.

## 🖥️ Supported Platforms

| Platform | Integration Status |
|---|---|
| LeetCode | ✅ AutoSync implemented and tested |
| GeeksforGeeks | 🧪 Experimental integration |
| CodeChef | 🔜 Planned |
| Codeforces | 🔜 Planned |
| CSES | 🔜 Planned |
| HackerRank | 🔜 Planned |
| Code360 | 🔜 Planned |

*Platform integrations are being developed and tested progressively.*

## 📂 Repository Structure

```text
CodeBloom/
│
├── LeetCode/
├── GeeksforGeeks/
├── CodeChef/
├── Codeforces/
├── HackerRank/
├── Code360/
├── Other/
│
├── CodeBloom-AutoSync/
│   ├── manifest.json
│   ├── leetcode-hook.js
│   ├── gfg-hook.js
│   │
│   ├── extension/
│   │   ├── background.js
│   │   ├── content.js
│   │   ├── popup.html
│   │   └── popup.js
│   │
│   ├── config/
│   │   └── platforms.json
│   │
│   └── scripts/
│
└── README.md
```

## ⚙️ Tech Stack

| Technology | Purpose |
|---|---|
| JavaScript | Chrome extension logic |
| Chrome Extension Manifest V3 | Browser integration |
| GitHub REST API | Uploading coding solutions |
| Git & GitHub | Version control and storage |
| HTML & CSS | Extension popup interface |

## 🚀 Getting Started

### 1. Clone the Repository

```bash
git clone https://github.com/shrutisharma564/CodeBloom.git
```

### 2. Open the Project

```bash
cd CodeBloom
```

### 3. Load the Chrome Extension

1. Open Google Chrome.
2. Navigate to `chrome://extensions/`.
3. Enable **Developer mode**.
4. Click **Load unpacked**.
5. Select the `CodeBloom-AutoSync` folder.

### 4. Configure GitHub Authentication

1. Create a GitHub Fine-grained Personal Access Token.
2. Grant access only to the CodeBloom repository.
3. Enable **Contents: Read and write** permission.
4. Open the CodeBloom extension popup.
5. Enter and save your token locally.
6. Click **Test Connection** to verify GitHub access.

**Security Note:** Never share your GitHub token publicly or commit it to the repository.

## 🔄 How AutoSync Works

```text
Solve a Coding Problem
          |
          v
Submit Your Solution
          |
          v
Detect Submission
          |
          v
Check Submission Status
          |
          v
Accepted?
     /       \
   No         Yes
   |           |
 Stop      Capture Code
               |
               v
        GitHub REST API
               |
               v
        Platform Folder
               |
               v
       Solution Uploaded!
```

## 📌 Example

An accepted C++ solution on LeetCode can be stored as:

```text
LeetCode/
└── two-sum.cpp
```

A Python solution can be stored as:

```text
LeetCode/
└── valid-parentheses.py
```

## 🛠️ Current Development

CodeBloom is actively being developed.

Current development priorities:

- Improving automatic submission detection.
- Expanding platform integrations.
- Improving duplicate solution handling.
- Supporting more programming languages.
- Improving error handling and synchronization reliability.
- Building a more comprehensive coding progress management system.

## 🎯 Vision

CodeBloom aims to become a unified solution management system for competitive programmers and software development learners.

Instead of manually managing solutions across multiple platforms, developers can maintain one organized, accessible and version-controlled coding portfolio.

**One place. Multiple platforms. Every solution.**

---

## 👩‍💻 Author

**Shruti Sharma**

B.Tech Computer Science & Engineering Student

- GitHub: [@shrutisharma564](https://github.com/shrutisharma564)
- LeetCode: [shrutii_sharma](https://leetcode.com/u/shrutii_sharma/)
- GeeksforGeeks: [shrutishaduvl](https://www.geeksforgeeks.org/user/shrutishaduvl/)
- CodeChef: [shrutisharmaa](https://www.codechef.com/users/shrutisharmaa)
- Codolio: [Coding Profile](https://codolio.com/profile/shruti-sharma)

---

⭐ If you find this project interesting, consider giving the repository a star!

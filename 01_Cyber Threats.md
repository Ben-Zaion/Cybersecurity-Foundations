# **Summary: 01_Cyber Threats**

Cybersecurity Study Notes

Threats & Attack Techniques

## **Main takeaway**

Cyber threats have evolved from relatively simple activities performed by individual hackers into sophisticated, organized operations involving cybercriminals, criminal organizations, and nation-state actors.

Modern cyber attacks use automation, malware, botnets, social engineering, and advanced persistent threats (APTs) to steal information, disrupt systems, extort money, or conduct espionage.

**The most important lesson:** Understanding how attacks work, from initial reconnaissance to their final objectives, helps organizations identify vulnerabilities and establish security controls before significant damage occurs.

## **1. Understanding the Cyber Kill Chain**

The Cyber Kill Chain is a framework developed by Lockheed Martin to describe the stages of a cyber attack.

It consists of seven stages:

## **The 7 stages of the Cyber Kill Chain**

1. **Reconnaissance**

   Gathering information about the target, including IP addresses, active hosts, open ports, and software versions.
2. **Weaponization**

   Preparing malware or exploiting a known vulnerability to target a specific system.
3. **Delivery**

   Delivering malicious content through phishing emails, infected websites, USB drives, or other methods.
4. **Exploitation**

   Taking advantage of software vulnerabilities or stolen credentials to gain access.
5. **Installation**

   Installing malware or a payload on the compromised system to maintain access.
6. **Command and Control (C2)**

   Establishing communication between the compromised system and the attacker's server.
7. **Actions on Objectives**

   Performing the attacker's intended activities, such as stealing information, modifying systems, or committing financial fraud.

Important terminology:

- **IP Address Scan:** Identifies active hosts within a network.
- **Port Scan:** Identifies exposed services and potential entry points.
- **Botnet:** A network of compromised computers used to conduct automated activities.
- **Payload:** The malicious component that performs the attacker's intended actions.

Note: Attacks do not necessarily follow all seven stages sequentially. Some stages may overlap or be skipped.

## **2. Pre-Cyber Threats**

Before modern cybercrime emerged, businesses already experienced traditional forms of fraud.

| Threat             | Description                                                                                |
| ------------------ | ------------------------------------------------------------------------------------------ |
| Ghost employees    | Creating fictional employees to receive unauthorized salary payments.                      |
| Salami fraud       | Taking small amounts from individual transactions that accumulate into significant losses. |
| Non-existent goods | Paying for goods that were never actually supplied.                                        |

As computing and internet usage increased, new threats emerged:

- **Teen hackers:** Individuals breaking into systems primarily for challenges or recognition.
- **Website defacement:** Unauthorized modification of websites.
- **Hacktivism:** Hacking activities motivated by political or social objectives.
- **DoS:** Denial-of-Service attacks that overwhelm systems or services.
- **DDoS:** Distributed Denial-of-Service attacks using multiple compromised computers.

**Key distinction:**

DoS typically involves overwhelming a target with malicious traffic, while DDoS uses multiple sources to increase the scale of the attack.

## **3. The Emergence of Cyber Threats**

The growth of e-commerce created opportunities for organized cybercrime.

Major developments discussed in the material:

| Period     | Development                                                                                                        |
| ---------- | ------------------------------------------------------------------------------------------------------------------ |
| Late 1990s | Organized criminals began targeting online businesses and credit card databases.                                   |
| 2007       | Pentagon cyber intrusion attributed by the US to China (Titan Rain).                                               |
| 2010       | Stuxnet became a prominent example of cyber sabotage.                                                              |
| 2015       | US government disclosed the theft of personnel records involving more than 4 million current and former employees. |

Three important categories of cyber threats:

1. **Data breaches:** Unauthorized access to sensitive information, such as credit card details and personal records.
2. **Cyber espionage:** Stealing sensitive information for intelligence or strategic purposes.
3. **Cyber influence operations:** Using cyber activities to influence political processes or public opinion.

## **4. Botnets and the Cybercrime Industry**

Cybercrime has developed into an organized business ecosystem.

![alt text](assets/image-1.png)
[What is a Botnet? Definition, Types, Examples of Attack](https://cdn.prod.website-files.com/6a020fca21245d64af2c19d8/6a020fca21245d64af2c3a14_674e151a41368d4d2bdf765e_63fe173816b90f47bfc29ac1_181.3.png)

### **How a botnet works**

- **Botmaster:** The criminal controlling the botnet.
- **Command and Control (C2):** Infrastructure used to manage compromised computers.
- **Zombies:** Infected computers controlled remotely by the attacker.
- **Domain Generation Algorithm (DGA):** An algorithm that helps malware identify changing command-and-control domains.

Common botnet activities include:

- Stealing files and credentials.
- Sending spam emails.
- Conducting DDoS attacks.
- Supporting malware distribution.

### **Example: Zeus**

Important malware example

Zeus is a botnet construction kit designed primarily to steal online banking credentials.

Its capabilities include:

- Collecting stored internet passwords.
- Capturing credentials entered into browsers.
- Modifying banking webpages to request additional passwords.
- Targeting computers and smartphones.

The Zeus source code leaked in 2010, allowing other cybercriminals to develop related variants, including Citadel and Gameover Zeus.

### **Cybercrime business structure**

Cybercrime operations can involve several specialized groups:

- Criminal organizations plan campaigns.
- Malware developers create malicious software.
- Service providers supply infrastructure and botnets.
- Money mules help move stolen funds through financial systems.

This demonstrates that cybercrime is not necessarily conducted by one individual. It can involve an entire criminal supply chain.

## **5. Cloaking and Alternate Data Streams**

Attackers use different techniques to hide malware and avoid detection.

### **A. Cloaking**

Cloaking involves hiding files, folders, or malicious activities from normal system inspection.

The material explains how Windows uses `desktop.ini` configuration entries, including:

- `CLSID`: Prevents a folder from appearing in certain file-based searches.
- `UICLSID`: Prevents a folder from appearing in Windows Explorer.

### **B. Alternate Data Streams (ADS)**

![alt text](assets/image.png)
[The Windows Concept Journey — ADS (Alternate Data Stream) | by Shlomi Boutnaru, Ph.D. | Medium](https://miro.medium.com/0*R6EYKXLEOSFULdnt)

NTFS supports multiple data streams associated with a file.

The standard `$DATA` stream contains the file's ordinary content, while alternate data streams can store additional information that may not appear through ordinary file browsing.

Important points:

- ADS can store hidden text or executable content.
- Normal Windows Explorer views may not reveal these streams.
- Specialized inspection is required to identify them.

The lesson is that a file appearing normal does not necessarily mean all of its associated data is visible.

## **6. Hiding Using Processes**

The material introduces a technique called **Keystroke Logging (Keylogging)**.

A keylogger records keyboard input and can potentially capture sensitive information.

The example demonstrates how Windows keyboard hook callback routines can intercept keyboard events.

Important concepts:

| Term               | Explanation                                                               |
| ------------------ | ------------------------------------------------------------------------- |
| Keyboard Hook      | Allows a program to observe keyboard events.                              |
| Callback Routine   | A function called when a particular event occurs.                         |
| Keylogger          | Software that records keyboard input.                                     |
| Background Process | A process that runs without appearing as a normal foreground application. |

**Security implication:** Malware running as an ordinary background process may be difficult to distinguish from legitimate processes.

## **7. Controlling the Target Through a Rootkit**

![alt text](assets/image-2.png)
[gabrieldevs.com.br](https://www.gabrieldevs.com.br/2026/02/como-criar-um-rootkit-polymorphic.html?utm_source=chatgpt.com)

A **Rootkit** is a type of malware designed to hide its presence and maintain privileged access to a compromised system.

Characteristics:

- Operates deep within the operating system.
- Can use kernel-level privileges.
- Attempts to evade antivirus and intrusion detection systems.
- Can hide processes, files, drivers, and network connections.

### **Important concepts**

**Kernel:** The core component of an operating system responsible for managing hardware and system resources.

**Ring 0:** The most privileged execution level in the traditional x86 privilege model.

**Loadable Kernel Module / Driver:** A component that can extend operating system functionality.

**DKOM (Direct Kernel Object Manipulation):** A technique that modifies kernel data structures to hide processes or other system objects.

### **Example: TDL3**

TDL3 is a rootkit example discussed in the material.

It:

- Installs itself as a printer driver.
- Uses kernel-mode privileges.
- Creates an encrypted storage area.
- Hides malicious payload modules.
- Supports activities such as keystroke monitoring and DDoS attacks.

**Rootkit vs. Virus**

A rootkit focuses on hiding and maintaining access. A virus is generally associated with replicating or spreading by infecting other files or systems. A rootkit does not necessarily propagate by itself.

## **8. Phishing and Watering Holes**

Both techniques exploit people rather than relying exclusively on direct technical vulnerabilities.

### **A. Phishing**

![alt text](assets/image-3.png)
[cybersecurite.nc](https://www.cybersecurite.nc/blog/phishing-protection-guide-entreprise?utm_source=chatgpt.com)

Phishing involves deceptive messages designed to trick users into:

- Opening malicious attachments.
- Clicking malicious links.
- Providing passwords or credentials.
- Disclosing sensitive information.

Common examples include fake:

- Banking notifications.
- Parcel delivery messages.
- Government communications.
- Prize announcements.

**Spear Phishing:** A targeted phishing attack designed for a particular individual or organization.

Unlike general phishing, spear phishing uses research about its intended victim to make messages more convincing.

### **B. Watering Hole Attacks**

![alt text](assets/image-4.png)
[storage.googleapis.com](https://storage.googleapis.com/dunojbzwwgomwe/what-is-watering-hole-in-cyber-security.html?utm_source=chatgpt.com)

A watering hole attack compromises a website frequently visited by a specific group of people.

The attacker waits for members of that group to visit the compromised website.

Example from the material:

- The 2020 Holy Water campaign targeted religious charities.
- Visitors were tricked into downloading an infected Adobe update.

| Phishing                                                 | Watering Hole                                        |
| -------------------------------------------------------- | ---------------------------------------------------- |
| Uses deceptive messages to reach victims.                | Compromises websites frequently visited by victims.  |
| Often delivered through email.                           | Delivered through a compromised website.             |
| Tricks users into clicking links or opening attachments. | Takes advantage of users visiting a trusted website. |

## **9. Understanding Advanced Persistent Threats (APTs)**

High-priority concept

An **Advanced Persistent Threat (APT)** is a sophisticated, targeted cyber attack designed to maintain access to a system over an extended period.

APTs are particularly associated with nation-state actors, espionage, and strategic operations.

### **Five characteristics of APTs**

1. **Highly customized:** Designed for specific targets.
2. **Target-focused:** Not simply opportunistic attacks.
3. **Advanced exploits:** May use multiple vulnerabilities, including zero-day vulnerabilities.
4. **Human-controlled:** Often involves human intervention rather than complete automation.
5. **Low and slow:** Operates stealthily to avoid detection.

### **Five key APT functions**

| Function            | Purpose                                                              |
| ------------------- | -------------------------------------------------------------------- |
| Command and Control | Allows attackers to control and update malware remotely.             |
| Malware Injection   | Attaches malicious code to an existing process or application.       |
| Cloaking            | Hides malicious activities from legitimate users and security tools. |
| Exfiltration        | Transfers stolen information out of the target system.               |
| Reignition          | Restarts malware after a reboot or attempted removal.                |

### **Example: Stuxnet**

![alt text](assets/image-5.png)
[null-byte.wonderhowto.com](https://null-byte.wonderhowto.com/news/what-heck-was-stuxnet-0160816/?utm_source=chatgpt.com)

Stuxnet is one of the most significant examples of a state-sponsored cyber operation.

Key details:

- Discovered in 2010.
- Targeted Iran's nuclear enrichment program.
- Exploited multiple previously unknown Windows vulnerabilities.
- Targeted Siemens industrial control software.
- Manipulated centrifuge operations, causing physical disruption.

Related malware examples mentioned:

- Duqu
- Flame
- Equation
- Agent.BTZ

**Important lesson:** APTs can target critical infrastructure, not just computers and databases.

## **10. Ransomware: A Modern Form of Extortion**

![alt text](assets/image-6.png)
[taaus.com](https://www.taaus.com/cybersecurity-blog/categories/ransomware?utm_source=chatgpt.com)

Ransomware is malware that encrypts files or storage systems and demands payment in exchange for a decryption key.

### **How ransomware works**

1. **Infection:** Malware enters the victim's computer.
2. **Connection:** Malware communicates with its command-and-control infrastructure.
3. **Encryption:** Files are encrypted and become inaccessible.
4. **Ransom demand:** The victim receives a payment demand.
5. **Recovery:** The attacker demands payment for the decryption key.

### **Important examples**

| Ransomware    | Important details                                               |
| ------------- | --------------------------------------------------------------- |
| CryptoLocker  | Emerged in 2013; used phishing campaigns and strong encryption. |
| TorrentLocker | A later ransomware variant.                                     |
| CryptoWall    | Another successor in the ransomware landscape.                  |
| Ryuk          | Targeted local governments and small-to-medium businesses.      |
| Hive          | Targeted healthcare and critical infrastructure sectors.        |

### **Important encryption terminology**

- **AES:** Advanced Encryption Standard, a symmetric encryption algorithm.
- **RSA:** An asymmetric encryption algorithm.

The CryptoLocker example describes AES being used to encrypt files and RSA protecting the AES decryption key.

**Key security lesson:** Maintaining reliable backups is essential because ransomware can affect both individual computers and shared business files.

## **11. Cryptomining / Cryptojacking**

Cryptomining is a legitimate cryptocurrency process involving computational work to verify transactions.

However, **cryptojacking** occurs when attackers use someone else's computing resources without permission.

Potential consequences:

- High CPU utilization.
- Increased electricity consumption.
- Reduced computer performance.
- Unauthorized use of system resources.

The material also notes that some cryptomining malware combines mining with other attacks, including remote code execution and SQL injection.

## **12. Hardware Implants and Cyber FUD**

The final section discusses hardware security and misinformation.

**FUD = Fear, Uncertainty, and Doubt.**

It refers to sensational or misleading claims that create unnecessary fear about cybersecurity threats.

### **Examples discussed**

**Super Micro hardware implant allegations (2018)**

Bloomberg reported allegations that tiny malicious chips had been implanted in servers. Super Micro, Apple, and Amazon disputed the claims.

The material highlights the importance of verifying evidence before accepting sensational cybersecurity reports.

**Meltdown and Spectre**

These were processor vulnerabilities that attracted significant media attention.

The lesson presented is that cybersecurity reporting should distinguish between:

- Theoretical vulnerabilities.
- Demonstrated exploitation.
- Actual real-world impact.
- Available security mitigations.

**Trusted Platform Module (TPM) vulnerabilities**

The material also discusses research identifying genuine weaknesses in TPM chips that could compromise cryptographic trust mechanisms.

The key message is that not every alarming cybersecurity report is misinformation, so technical evidence and credible research matter.

## **Key terminology to remember**

These are the most important concepts from the material.

| Term             | Meaning                                                                             |
| ---------------- | ----------------------------------------------------------------------------------- |
| Cyber Kill Chain | Seven-stage framework describing cyber attacks.                                     |
| Reconnaissance   | Gathering information about a target.                                               |
| Botnet           | Network of compromised computers.                                                   |
| Botmaster        | Person controlling a botnet.                                                        |
| Zombie           | Compromised computer controlled by an attacker.                                     |
| C2               | Command and Control infrastructure.                                                 |
| DDoS             | Distributed Denial-of-Service attack.                                               |
| ADS              | Alternate Data Streams in NTFS.                                                     |
| Keylogger        | Software that records keyboard input.                                               |
| Rootkit          | Malware designed to hide and maintain privileged access.                            |
| DKOM             | Direct Kernel Object Manipulation.                                                  |
| Phishing         | Deceptive communication used to trick victims.                                      |
| Spear Phishing   | Targeted phishing against specific individuals or groups.                           |
| Watering Hole    | Compromising websites frequently visited by intended victims.                       |
| APT              | Advanced Persistent Threat.                                                         |
| Exfiltration     | Unauthorized transfer of data out of a system.                                      |
| Reignition       | Mechanism for restarting malware after a reboot or removal attempt.                 |
| Ransomware       | Malware that encrypts files and demands payment.                                    |
| Cryptojacking    | Unauthorized use of another person's computing resources for cryptocurrency mining. |
| FUD              | Fear, Uncertainty, and Doubt.                                                       |

## **Final takeaway:**

1. **Attack lifecycle:** Understand how attackers identify, penetrate, and compromise targets through the Cyber Kill Chain.
2. **Cybercrime ecosystem:** Understand how botnets, malware developers, criminals, and money mules work together.
3. **Malware techniques:** Understand how attackers hide malware using cloaking, ADS, keyloggers, and rootkits.
4. **Attack methods:** Recognize phishing, spear phishing, watering holes, APTs, ransomware, and cryptojacking.
5. **Security awareness:** Understand the importance of backups, monitoring, detection, evidence verification, and security controls.
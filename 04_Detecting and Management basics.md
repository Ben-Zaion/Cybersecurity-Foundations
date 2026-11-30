# **04 — Detecting and Management Basics**

**Main takeaway:** Effective cybersecurity incident management depends on preparation, continuous monitoring, rapid detection, coordinated response, and clear communication. Organizations cannot prevent every cyberattack, so their ability to detect threats early, contain damage, recover systems, and learn from incidents is essential.

## **1. Incident Management Basics**

Incident management is the process of identifying, investigating, responding to, and recovering from cybersecurity incidents.

The lesson introduces three incident response frameworks:

- **NIST Cybersecurity Framework:** Includes the Respond function, with five categories: Planning, Communication, Analysis, Mitigation, and Improvements. It also includes Recovery as a separate function.
- **NIST SP 800-61:** Defines a four-stage incident handling process.
- **CREST UK:** Uses three stages: Prepare, Respond, and Follow Up.

A key element across these frameworks is **information sharing**, including threat intelligence before an incident and operational information during an incident.

### **Important incident response organizations**

| Organization | Main responsibility                                                                            |
| ------------ | ---------------------------------------------------------------------------------------------- |
| FIRST        | Promotes cooperation and information sharing among incident response teams worldwide           |
| CERT         | Provides national-level cybersecurity incident response and advice                             |
| US-CERT      | Receives, analyzes, coordinates, and provides technical assistance for cybersecurity incidents |

### **US-CERT incident categories**

US-CERT classifies incidents into seven categories:

| Category | Description                                                              |
| -------- | ------------------------------------------------------------------------ |
| 0        | Cybersecurity exercises                                                  |
| 1        | Unauthorized access to systems, applications, or data                    |
| 2        | Denial-of-Service (DoS) attacks                                          |
| 3        | Successful installation of malicious software                            |
| 4        | Acceptable-use policy violations                                         |
| 5        | Scanning and probing activities                                          |
| 6        | Unconfirmed but potentially malicious activities requiring investigation |

Not every suspicious event is immediately a confirmed security incident. Investigation is necessary to determine what happened.

**Trouble ticket systems** help organizations track events from initial detection through investigation, incident resolution, and recovery.

### **Cybersecurity incident response roles — NICE Framework**

The NICE Framework describes cybersecurity workforce roles and their required skills.

Three important roles are:

1. **Cyber Defense Analyst:** Monitors systems, performs vulnerability scans, and analyzes malware.
2. **Cyber Defense Incident Responder:** Investigates, analyzes, and responds to cybersecurity incidents.
3. **Cyber Defense Forensics Analyst:** Examines digital evidence and investigates incidents.

## **2. Measuring Incident Management Maturity**

Preparation is essential because an organization that has practiced its response procedures can react more effectively when an attack occurs.

Important preparation activities include:

- Establishing and training an incident response team.
- Defining and testing incident response procedures.
- Acquiring the necessary tools and resources.
- Assessing the organization's incident response readiness.

### **CREST Incident Response Maturity Assessment**

CREST UK provides an incident response maturity assessment tool.

- It is spreadsheet-based.
- It contains more than 600 questions.
- It evaluates readiness across the three incident management stages.
- A shorter version is also available for high-level assessments.

### **Threat intelligence sharing**

Organizations need different types of threat intelligence:

| Type        | Purpose                                                            | Example                         |
| ----------- | ------------------------------------------------------------------ | ------------------------------- |
| Strategic   | Supports cybersecurity risk management decisions                   | Threat reports                  |
| Tactical    | Shares information about threats affecting a particular industry   | FS-ISAC for financial services  |
| Operational | Provides actionable information for detecting and blocking threats | Indicators of Compromise (IoCs) |

Two important standards for exchanging threat intelligence are:

- **STIX:** Structured Threat Information Expression.
- **TAXII:** Trusted Automated Exchange of Intelligence Information.

They are used to exchange threat intelligence in a structured and automated way.

### **Incident management tools**

- **TheHive:** An open-source cybersecurity incident management platform that supports collaboration, automated analysis, and threat intelligence integration.
- **Jump Kit:** A portable collection of equipment and resources used during investigations. It may contain a laptop with forensic tools, backup devices, blank media, and networking equipment.

### **Response playbooks and exercises**

A response playbook defines the actions an organization should take for a specific type of incident.

Organizations should also conduct cyber crisis exercises to:

- Test incident response procedures.
- Evaluate team capabilities.
- Identify weaknesses in the response process.
- Understand the potential business impact of an attack.

Incident responders should have appropriate pre-authorization to take emergency actions without unnecessary delays.

## **3. Detecting an Attack**

Detection and analysis is a continuous process of monitoring systems for evidence of cyberattacks.

This is commonly performed by a **Security Operations Center (SOC) Analyst**.

### **Main SOC monitoring responsibilities**

SOC analysts monitor for:

1. Malware entering the organization from external sources.
2. Malware that has successfully penetrated the network.
3. Connections to malicious Command and Control (C2) servers.
4. Lateral movement between internal systems.
5. Unusual network traffic and suspicious activities.

### **Security monitoring tools**

| Tool      | Main purpose                                    |
| --------- | ----------------------------------------------- |
| Splunk    | Collects and analyzes logs and generates alerts |
| Graylog   | Log management and analysis                     |
| ELK Stack | Collects, searches, and visualizes log data     |
| IDS       | Detects suspicious network activities           |

SOC analysts must distinguish between real security incidents and ordinary IT problems.

One major challenge is **False Positives**.

- False Positive: An alert indicates suspicious activity, but the activity is actually harmless.
- Too many false positives can cause alert fatigue.
- Ignoring alerts can allow genuine attacks to continue.

Understanding normal system behavior and maintaining a knowledge base help analysts identify genuine threats.

### **Precursors vs. Indicators**

These two terms are important for incident detection.

| Term      | Meaning                                                           | Example                                                                  |
| --------- | ----------------------------------------------------------------- | ------------------------------------------------------------------------ |
| Precursor | A sign that an incident may happen in the future                  | A port scan or the release of an exploit targeting a known vulnerability |
| Indicator | A sign that an incident may already have happened or is happening | Malware communicating with an unusual IP address                         |

### **Advanced detection techniques**

- **Traffic Flow Monitoring:** Identifies unusual network traffic patterns.
- **Big Data Analytics:** Analyzes large amounts of data to identify suspicious activities, including Advanced Persistent Threats (APTs).
- **Deep Packet Inspection (DPI):** Examines network packets to provide more detailed information about network activity.
- **Packet Capture:** Records network traffic for further analysis.

Examples of tools mentioned include Wireshark, FireEye, and NetWitness.

**Important:** Once an indicator is confirmed as an incident, the organization must prioritize it according to its business impact rather than simply handling incidents in the order they arrive.

## **4. Hunting for Threats**

**Threat Hunting** is the proactive process of searching for threats that may have bypassed existing security detection systems.

Instead of waiting for alerts, security analysts actively investigate suspicious activities.

Examples of potential evidence include:

- Unexpected files containing sensitive information.
- Unauthorized user accounts.
- Unusual network connections.
- Repeated connections to Command and Control servers.

### **Indicators of Compromise (IoCs)**

IoCs are characteristics or evidence that suggest a system may have been compromised.

They help threat hunters search for known malicious activities.

### **Threat hunting process**

## **Threat Hunting Lifecycle**

1. **Trigger**

   Identify suspicious activity or information that provides a reason to investigate.
2. **Investigation**

   Analyze logs, network traffic, and other evidence.
3. **Resolution**

   Take appropriate action to mitigate the identified threat.

### **Malcolm**

Malcolm is a network traffic analysis and threat hunting tool developed by Idaho National Laboratory in conjunction with the Department of Homeland Security.

It can analyze packet capture files and monitor network activity.

Two important components are:

- **Arkime:** Allows analysts to examine network traffic at the packet level.
- **Zeek:** Provides network activity analysis at the session level.

## **5. Responding to an Incident**

Once an incident has been confirmed, the organization must respond quickly to prevent further damage.

The operational incident response process described in the lesson includes:

1. Detection and Analysis
2. Containment
3. Eradication
4. Recovery
5. Post-Incident Activities

### **Containment**

Containment aims to prevent an incident from spreading or causing additional damage.

Examples include:

- Disconnecting an affected system.
- Restricting access to compromised resources.
- Applying predetermined containment procedures.

Having pre-approved response plans helps reduce delays.

### **Investigation and recovery**

Investigation often occurs at the same time as containment and recovery.

Incident responders investigate the source and cause of the attack, while IT and network teams may take the lead in containment and recovery.

For serious incidents, organizations may establish a **Major Incident Management (MIM)** team.

The MIM team coordinates:

- Incident progress meetings.
- Decisions among key stakeholders.
- Resolution activities.
- Internal and external communications.

### **Evidence preservation and Chain of Custody**

Digital evidence may be needed for legal proceedings.

Organizations must document how evidence is collected, handled, and preserved.

**Chain of Custody** is the documented record of evidence handling, helping demonstrate that evidence has been properly preserved.

### **Eradication**

Eradication means removing the causes of an incident.

Examples:

- Removing malware.
- Disabling compromised user accounts.
- Fixing exploited vulnerabilities.
- Removing insecure default accounts.

Eradication must cover all potentially affected systems, not just the systems where the incident was first discovered.

**Important:** Continue monitoring after containment and eradication. An attack may be intended to distract security teams while another intrusion occurs elsewhere.

## **6. Communications Plan and Notification**

Communication is a critical part of incident response, particularly when a data breach affects customers, employees, or business operations.

The lesson introduces a corporate communication framework developed by researchers Drs. Knight and Nurse.

### **Preparing before a crisis**

The framework identifies five important preparation objectives:

1. Establish and prioritize long-term business objectives, such as protecting the organization's reputation, stock value, and ability to operate.
2. Identify security weaknesses before an incident occurs.
3. Ensure the organization has the necessary skills, staff, and tools to respond.
4. Coordinate response plans with business partners and supply chain organizations.
5. Regularly rehearse and test communication and incident response plans.

### **Communicating after a data breach**

If an incident affects external parties, the organization must decide whether disclosure is legally required or whether voluntary disclosure is appropriate.

A disclosure should explain:

- What information was lost or exposed.
- The impact of the incident.
- The number of affected individuals or records.
- Whether affected individuals can take action to reduce their risk.
- Where people can obtain further information.

### **Four important communication principles**

- **Accept responsibility:** Acknowledge the organization's responsibility for protecting the information entrusted to it.
- **Be honest:** Do not minimize the severity of the incident.
- **Show empathy:** Recognize the concerns of affected customers and employees.
- **Avoid shifting blame:** The organization remains responsible for ensuring that the products and services it uses are appropriate.

Being transparent and taking responsibility can help reduce long-term reputational damage.

### **Regulatory requirements and board responsibilities**

The lesson gives the US Securities and Exchange Commission (SEC) as an example.

According to the material, rules that took effect in December 2023 require public companies to:

- Disclose material cybersecurity incidents within four days.
- Provide annual disclosures about material cybersecurity risk management, strategy, and governance.

The board of directors must also demonstrate effective oversight of cybersecurity.

### **Cybersecurity governance responsibilities for directors**

The lesson highlights several recommendations:

1. Ensure the CIO provides effective cyber resilience for IT systems.
2. Make cybersecurity a critical factor in project success.
3. Maintain separation of duties between cybersecurity risk management and IT operations.
4. Ensure the CISO can effectively detect and respond to cyberattacks.
5. Regularly review and approve IT systems for operation through an accreditation process.
6. Maintain a board-level risk and resilience dashboard.

## **7. Key Terms to Remember**

| Term                | Meaning                                                              |
| ------------------- | -------------------------------------------------------------------- |
| Incident Management | Managing cybersecurity incidents from detection through resolution   |
| SOC                 | Security Operations Center                                           |
| CERT                | Computer Emergency Response Team                                     |
| FIRST               | Forum of Incident Response and Security Teams                        |
| IoC                 | Indicator of Compromise                                              |
| IDS                 | Intrusion Detection System                                           |
| C2                  | Command and Control                                                  |
| APT                 | Advanced Persistent Threat                                           |
| False Positive      | An alert that incorrectly identifies harmless activity as suspicious |
| Threat Hunting      | Proactively searching for hidden threats                             |
| STIX                | Structured Threat Information Expression                             |
| TAXII               | Trusted Automated Exchange of Intelligence Information               |
| Playbook            | A documented set of actions for responding to a particular incident  |
| Containment         | Limiting the spread and impact of an incident                        |
| Eradication         | Removing malware and the vulnerabilities exploited                   |
| Chain of Custody    | Documented handling and preservation of evidence                     |
| MIM                 | Major Incident Management                                            |
| Recovery            | Restoring affected systems and operations                            |

## **8. Most Important Concepts for Learning**

I recommend focusing on these distinctions because they form the foundation of incident detection and response:

| Concept                            | What you should understand                                                        |
| ---------------------------------- | --------------------------------------------------------------------------------- |
| Precursor vs. Indicator            | Whether evidence suggests an attack may happen or is already happening            |
| Detection vs. Threat Hunting       | Waiting for alerts versus proactively searching for threats                       |
| False Positive                     | Why alerts must be validated                                                      |
| Containment vs. Eradication        | Stopping further damage versus removing the cause                                 |
| STIX vs. TAXII                     | Threat intelligence format versus exchange protocol                               |
| IoC                                | Evidence that may indicate a compromise                                           |
| Chain of Custody                   | Preserving evidence for investigation and possible legal proceedings              |
| Incident Playbook                  | Predetermined response procedures                                                 |
| SOC Analyst vs. Incident Responder | Monitoring and detecting threats versus investigating and responding to incidents |

**Final takeaway:** Cybersecurity incident management is not just about detecting attacks. It is a complete operational process: prepare the response team, monitor systems continuously, identify suspicious activity, investigate threats, contain damage, eradicate the root cause, recover operations, communicate transparently, and improve the organization's defenses after every incident.
# **Frameworks for Protection against Cyber Threats**

Main takeaway

**Cybersecurity is fundamentally about managing risk, not simply preventing attacks.**

Organizations use cybersecurity frameworks, risk assessments, security controls, and industry standards to identify threats, protect information systems, detect incidents, and recover from attacks. The goal is to reduce risks to an acceptable level while supporting business objectives.

The material covers 11 major topics.

## **1. The Orange Book: Early concepts in computer security**

The **Orange Book** is part of the Rainbow Series, published in the 1980s by the US Department of Defense. It introduced foundational concepts for trusted computer systems.

Four important concepts:

| Concept                      | Meaning                                                      |
| ---------------------------- | ------------------------------------------------------------ |
| Reference Monitor            | Controls access between users and system resources.          |
| Formal Security Model        | Defines rules for reading and writing information.           |
| Trusted Computing Base (TCB) | Hardware, firmware, and software responsible for security.   |
| Security Assurance Levels    | Evaluates how securely a system is designed and implemented. |

**Reference Monitor: Three essential characteristics**

1. Tamper-proof – cannot be modified improperly.
2. Always invoked – every relevant access must pass through it.
3. Small enough to analyze and test completely.

**Bell-LaPadula Model**

A security model for protecting classified information using Mandatory Access Control (MAC).

Two important rules:

- Simple Security Rule (No Read Up): Users cannot read information above their clearance level.
- Star Security Rule (\*-Property / No Write Down): Users cannot write information to a lower classification level.

The Orange Book also introduced four assurance levels:

- D1
- C1–C2
- B1–B3
- A1

## **2. Understanding the NIST Cybersecurity Framework (CSF)**

The NIST Cybersecurity Framework was introduced in 2014. Version 2.0 was released in 2024.

It provides organizations with a structured approach to managing cybersecurity.

**Three components of NIST CSF:**

1. Framework Core – cybersecurity activities and outcomes.
2. Framework Profile – aligns cybersecurity activities with business objectives.
3. Framework Implementation Tiers – describes the maturity of cybersecurity risk management.

**The six core functions (CSF 2.0):**

01

**Govern**

Establish cybersecurity strategy, policies, responsibilities, and oversight.

02

**Identify**

Understand assets, risks, vulnerabilities, and threats.

03

**Protect**

Implement safeguards to protect systems and information.

04

**Detect**

Identify cybersecurity events and suspicious activities.

05

**Respond**

Take action to contain and manage incidents.

06

**Recover**

Restore services and improve resilience after incidents.

Important: NIST CSF does not create its own detailed technical controls. It references existing standards, including:

- ISO 27000 series
- NIST SP 800-53
- COBIT
- ISA/IEC 62443

## **3. Adopting the NIST Cybersecurity Framework**

NIST uses four Implementation Tiers to describe organizational cybersecurity maturity.

| Tier   | Level         | Characteristics                                                                   |
| ------ | ------------- | --------------------------------------------------------------------------------- |
| Tier 1 | Partial       | Ad hoc and reactive risk management.                                              |
| Tier 2 | Risk Informed | Risk practices are approved but not consistently applied across the organization. |
| Tier 3 | Repeatable    | Formal policies and processes are established and consistently applied.           |
| Tier 4 | Adaptive      | Continuously improves security based on changing threats and vulnerabilities.     |

**Current Profile vs Target Profile**

- Current Profile: What cybersecurity looks like today.
- Target Profile: What cybersecurity should look like in the future.

The difference between these profiles is called the **gap**.

Organizations create an action plan to close that gap.

**Implementation process:**

1. Identify business objectives.
2. Understand threats and vulnerabilities.
3. Create the current cybersecurity profile.
4. Conduct a risk assessment.
5. Define the target profile.
6. Analyze and prioritize gaps.
7. Develop and execute an action plan.

## **4. Understanding the basics of cyber risk**

Cyber risk management evaluates the possibility that a threat could exploit a vulnerability and cause damage to an organization.

Four important elements:

| Element       | Description                        | Example                           |
| ------------- | ---------------------------------- | --------------------------------- |
| Threat        | Something that could cause harm.   | Hacker, malware, flood.           |
| Vulnerability | A weakness that can be exploited.  | Unpatched software.               |
| Impact        | Consequences if the threat occurs. | Data loss or service disruption.  |
| Control       | Measures used to reduce risk.      | Firewall, backup, access control. |

Risk assessment considers:

- Threat actors: Who might attack?
- Capabilities: What resources and technical abilities do they have?
- Motivation: Why would they attack?
- Vulnerabilities: What weaknesses could they exploit?
- Business impact: How much damage could result?
- Existing controls: How effectively are current protections working?

Two important references:

- NIST SP 800-30 – Guide for Conducting Risk Assessments.
- ISO 27005 – Information Security Risk Management.

## **5. Analyzing cyber threats and controls**

Organizations need threat intelligence to understand current and emerging threats.

**Important threat intelligence sources:**

| Source                    | Purpose                                                              |
| ------------------------- | -------------------------------------------------------------------- |
| NIST SP 800-30 Appendix E | Examples of adversarial and non-adversarial threat events.           |
| MITRE ATT&CK              | Documents threat actors, tactics, techniques, and procedures (TTPs). |
| Exploit-DB                | Database of publicly documented exploits.                            |
| VMRay                     | Publishes malware analysis and security research.                    |

**Four ways to treat identified risks:**

**1. Risk Acceptance**

Accept the risk because it falls within the organization's risk appetite.

**2. Risk Avoidance**

Stop the activity that creates the risk.

**3. Risk Transfer**

Transfer financial responsibility to another party, such as through insurance.

**4. Risk Mitigation**

Implement security controls to reduce risk.

## **6. Recording, reporting, and the risk context**

Organizations document identified risks in a **Risk Register**.

A risk register typically includes:

- Risk ID and name.
- Risk classification.
- Risk owner.
- Potential consequences.
- Inherent risk.
- Existing controls.
- Residual risk.

**Inherent Risk vs Residual Risk**

| Type          | Meaning                                    |
| ------------- | ------------------------------------------ |
| Inherent Risk | Risk before considering controls.          |
| Residual Risk | Risk remaining after controls are applied. |

**Risk Heat Map**

A risk heat map visualizes risk based on two dimensions:

- Likelihood: How likely is the event?
- Impact: How serious would the consequences be?

**Example of a risk heat map**

Illustrative representation, not the original organization's risk scale.

|                   | Low impact | Medium | High impact |
| ----------------- | ---------- | ------ | ----------- |
| High likelihood   | Medium     | High   | Very High   |
| Medium likelihood | Low        | Medium | High        |
| Low likelihood    | Very Low   | Low    | Medium      |

Typical risk responses:

- Very Low: Accept.
- Low: Accept and monitor.
- Medium: Schedule remediation.
- High / Very High: Immediate remediation.

Risk context defines how likelihood and impact are measured and what actions are required at each risk level.

## **7. An advanced risk framework: NIST SP 800-37**

The NIST Risk Management Framework (RMF) provides a structured process for managing security and privacy risks.

It considers risk at three levels:

1. Information systems.
2. Mission or business processes.
3. Organization-wide operations.

**The six RMF stages:**

1. **Categorize**

   Classify systems and information according to their security impact on:
   - Confidentiality
   - Integrity
   - Availability
2. **Select**

   Select and tailor appropriate security controls based on risk assessments.
3. **Implement**

   Deploy the selected controls and document them in system security plans.
4. **Assess**

   Evaluate whether security controls are correctly designed and operating effectively.
5. **Authorize**

   A senior manager determines whether the remaining security and privacy risks are acceptable.
6. **Monitor**

   Continuously monitor systems, controls, threats, and vulnerabilities.

Note: The RMF also includes a preparation stage before these six stages.

## **8. Managing security with COBIT**

**COBIT (Control Objectives for Information and Related Technologies)** is an IT governance and management framework published by ISACA.

Its purpose is to ensure IT supports business objectives and delivers value to stakeholders.

COBIT has four process domains:

| Domain                             | Number of processes |
| ---------------------------------- | ------------------- |
| APO – Align, Plan and Organize     | 14                  |
| BAI – Build, Acquire and Implement | 11                  |
| DSS – Deliver, Service and Support | 6                   |
| MEA – Monitor, Evaluate and Assess | 4                   |

Two important cybersecurity processes:

**APO13 – Managed Security**

Focuses on security management and governance.

Three control objectives:

- APO13.01: Establish and maintain an Enterprise Information Security Management System (ISMS).
- APO13.02: Define and manage a security plan.
- APO13.03: Monitor and review the ISMS.

ISMS is often aligned with ISO 27001.

## **9. COBIT for operational security**

**DSS05 – Managed Security Services** focuses on operational cybersecurity.

It contains seven security control objectives:

| No. | Control objective                          | Key activities                                               |
| --- | ------------------------------------------ | ------------------------------------------------------------ |
| 1   | Protect against malware                    | Antivirus, patching, email filtering, security awareness.    |
| 2   | Manage network and connectivity security   | Firewalls, encryption, IDS, network segregation.             |
| 3   | Manage endpoint security                   | Secure laptops, desktops, servers, and mobile devices.       |
| 4   | Manage user identity and logical access    | Authentication, authorization, privileged access management. |
| 5   | Manage physical access                     | Locks, access cards, CCTV, visitor management.               |
| 6   | Manage sensitive documents                 | Data protection, encryption, digital rights management.      |
| 7   | Monitor infrastructure for security events | Logging, alerting, SIEM, forensics, evidence management.     |

**Important concept:**

Identity and Access Management (IAM) is particularly important because organizations must control who can access systems and information, what they can access, and whether their access remains appropriate.

## **10. Introduction to cybersecurity controls**

Security controls are safeguards designed to protect systems, networks, and information.

Before implementing controls, organizations should consider:

- Cost of the control.
- Potential financial or operational loss.
- Effectiveness against the threat.
- Remaining risk after implementation.

**Four types of security controls:**

**1. Deterrent Controls**

Discourage attackers from attempting an attack.

Example: Legal penalties and security warnings.

**2. Preventative Controls**

Prevent attacks from succeeding.

Example: Firewalls and access controls.

**3. Detective Controls**

Identify attacks or suspicious activities.

Example: Intrusion detection systems and monitoring.

**4. Corrective Controls**

Reduce the impact and restore systems after an incident.

Example: Data backups and recovery procedures.

**Defense in Depth**

Organizations should combine multiple layers of security controls rather than relying on a single control.

Example:

1. Access control prevents unauthorized modification.
2. Monitoring detects suspicious data changes.
3. Backups allow the organization to restore the original data.

## **11. Cybersecurity control frameworks and standards of good practice**

Organizations can use established control frameworks instead of designing every security control from scratch.

**Two important control frameworks:**

| Framework      | Description                                                                      |
| -------------- | -------------------------------------------------------------------------------- |
| NIST SP 800-53 | Security and privacy controls for federal information systems and organizations. |
| ISO 27002      | Information security controls and implementation guidance.                       |

**Control hierarchy**

- ISO 27002: Security category → Control objective → Control.
- NIST SP 800-53: Control family → Control.

**Statement of Applicability (SoA)**

A document connecting risk assessment results with selected security controls.

It records:

- Which controls apply.
- Which controls will be implemented.
- Which controls are excluded.
- Reasons for excluding controls.

Other important concepts:

- Common Controls: Controls shared across multiple systems.
- Compensating Controls: Alternative controls used when the intended controls cannot be implemented.

**Control Testing**

There are two important types:

1. Design Effectiveness: Does the control meet its original design requirements?
2. Operational Effectiveness: Does the control continue to work effectively in real-world conditions?

For example, checking login configuration verifies design, while testing the login system against unauthorized access attempts evaluates operational effectiveness.

**Standards of Good Practice**

The material also introduces two examples:

- ISF Standard of Good Practice: A comprehensive cybersecurity risk and control framework available to Information Security Forum members. It includes IRAM (ISF Risk Assessment Methodology).
- DNB Cybersecurity Standard of Good Practice: Guidance for the financial sector, freely available, with nearly 60 controls and a five-level maturity model.

# **Important concepts to remember**

These are the concepts worth prioritizing when reviewing this material.

| Concept                   | Remember this                                              |
| ------------------------- | ---------------------------------------------------------- |
| Orange Book               | Early trusted computing security concepts.                 |
| Bell-LaPadula             | No Read Up, No Write Down.                                 |
| Reference Monitor         | Tamper-proof, always invoked, small enough to analyze.     |
| NIST CSF 2.0              | Govern, Identify, Protect, Detect, Respond, Recover.       |
| NIST Implementation Tiers | Partial, Risk Informed, Repeatable, Adaptive.              |
| Risk Assessment           | Threat + Vulnerability + Impact + Controls.                |
| Risk Treatment            | Accept, Avoid, Transfer, Mitigate.                         |
| Risk Register             | Records and tracks identified risks.                       |
| Inherent Risk             | Risk before controls.                                      |
| Residual Risk             | Risk remaining after controls.                             |
| NIST RMF                  | Categorize, Select, Implement, Assess, Authorize, Monitor. |
| COBIT                     | IT governance and management.                              |
| APO13                     | Managed Security.                                          |
| DSS05                     | Managed Security Services.                                 |
| Security Controls         | Deterrent, Preventative, Detective, Corrective.            |
| NIST SP 800-53            | Security and privacy controls.                             |
| ISO 27002                 | Information security controls.                             |
| SoA                       | Documents applicable and excluded controls.                |

## **How all the frameworks fit together**

This is the bigger picture connecting the topics in the material:

**Business Objectives**

What does the organization need to protect?

**Risk Assessment**

Identify threats, vulnerabilities, likelihood, and impact.

**Security Frameworks**

NIST CSF, NIST RMF, COBIT.

**Security Standards & Controls**

ISO 27002, NIST SP 800-53, security policies and technical controls.

**Implementation & Monitoring**

Protect, detect, respond, recover, and continuously improve.

# **05 — Cybersecurity and AI**

## **Main Takeaway**

Artificial Intelligence (AI) introduces new cybersecurity risks in addition to traditional IT threats. Organizations must secure the entire AI lifecycle, from data collection and model training to deployment and ongoing monitoring.

Effective AI security requires protecting datasets and models, preventing attacks such as prompt injection and data poisoning, implementing safety controls (Guardrails), and establishing responsible AI governance.

The second part of the material introduces **Cyber Diplomacy**: how countries cooperate to maintain a secure, stable, and open global cyberspace through international standards, cyber norms, information sharing, and capacity building.

# **Cybersecurity and AI**

## **1. Introduction to AI Security**

### **1.1 How AI Models Work**

AI models process information using numbers rather than understanding words in the same way humans do.

A simplified process:

1. A user enters text or a prompt.
2. The AI converts the text into numerical representations called **tokens**.
3. Tokens are processed through vectors and model algorithms.
4. The model generates output tokens.
5. The tokens are converted back into words to produce a response.

**Vectors** are multidimensional arrays of numbers that represent information and probabilities used by the model.

### **1.2 AI Model Training**

AI models learn from large collections of information called **training datasets**.

The training process generally involves:

- Collecting a dataset.
- Dividing data into smaller groups called batches.
- Converting the data into tokens.
- Processing the tokens through the model using a training algorithm.
- Refining the model's probabilities to improve its output.

Two additional datasets are important:

- **Testing data:** Used during application development to evaluate performance.
- **Validation data:** Used to confirm that the model produces acceptable results.

AI models can process different types of information, including:

- Text
- Images
- Audio

For example, image information may represent the red, green, and blue (RGB) values of pixels, while audio information may represent frequency, pitch, and timbre.

### **1.3 Security Throughout the AI Lifecycle**

Security must be considered throughout the entire AI development lifecycle.

| Stage              | Security considerations                                  |
| ------------------ | -------------------------------------------------------- |
| Problem definition | Understand the purpose and requirements of the AI system |
| Dataset selection  | Identify trustworthy data sources                        |
| Data preparation   | Protect datasets against malicious modification          |
| Model training     | Ensure training data and the training process are secure |
| Validation         | Protect validation data and verify model behavior        |
| Deployment         | Secure the model and its operating environment           |
| Monitoring         | Audit model operations and identify unexpected behavior  |
| Retraining         | Update datasets and retrain models when necessary        |

A compromised dataset can influence how a model behaves. Therefore, protecting training data is a critical part of AI security.

### **1.4 Examples of AI Problems**

The material describes several incidents illustrating why AI systems need security and responsible-use controls:

- **Microsoft Tay:** A chatbot began generating toxic content after deployment.
- **Air Canada chatbot:** Provided incorrect information to a passenger, resulting in the airline having to stand by the chatbot's advice.
- **Legal hallucinations:** Lawyers used AI-generated legal precedents that were later identified as fabricated.

These examples demonstrate that AI errors can create legal, financial, and reputational consequences.

## **2. Understanding AI Threats**

The material divides AI threats into three levels.

**Three levels of AI security threats**

**Level 1 — Traditional Cybersecurity Threats**

Ransomware, unauthorized access, data modification, data poisoning, and model theft.

**Level 2 — AI Model Behavior Threats**

Hallucinations, toxic content, harmful responses, and irrelevant information.

**Level 3 — Attacks Targeting AI Models**

Prompt injection, attempts to bypass restrictions, sensitive information extraction, and malicious code insertion.

### **2.1 OWASP Top 10 for AI Security**

The material discusses the following AI-related risks, including threats added to the 2025 list.

| Threat                           | Explanation                                                                              |
| -------------------------------- | ---------------------------------------------------------------------------------------- |
| Prompt Injection                 | Manipulating prompts to influence the AI's behavior or bypass restrictions               |
| Sensitive Information Disclosure | Extracting confidential information from an AI system                                    |
| Supply Chain Vulnerabilities     | Compromised third-party components or datasets affecting AI systems                      |
| Data and Model Poisoning         | Manipulating training data or model components to influence results                      |
| Improper Output Handling         | Failing to validate AI-generated responses before using them                             |
| Excessive Agency                 | Giving an AI system too much authority to perform actions                                |
| System Prompt Leakage            | Extracting internal instructions that control the model's behavior                       |
| Vector and Embedding Weaknesses  | Exploiting weaknesses in the storage, generation, or retrieval of vectors and embeddings |
| Misinformation                   | Producing false or misleading information, including hallucinations                      |
| Unbounded Consumption            | Allowing excessive resource usage, potentially causing high costs or denial of service   |

**Important details:**

- Prompt injection can manipulate an AI model into producing responses that would normally be restricted.
- Sensitive information used during training may potentially be extracted through model interactions.
- Supply chain security matters because AI systems often depend on external datasets, software, and components.
- Data poisoning can change how a model responds by manipulating its training data.
- Excessive agency is especially relevant to agentic AI systems that can execute actions or commands.
- Vector and embedding weaknesses are particularly relevant to Retrieval-Augmented Generation (RAG) systems that use external vector databases.

### **2.2 MITRE ATLAS Matrix**

MITRE ATLAS is another framework for understanding AI-specific threats.

Unlike a simple list of risks, it organizes threats according to stages of an adversary's attack process.

Examples mentioned in the material include:

- **Reconnaissance:** Attackers scan or investigate systems to identify weaknesses.
- **Resource Development:** Attackers may prepare poisoned datasets.
- **Defense Evasion:** Attackers use techniques such as prompt injection or jailbreaks to bypass restrictions.

A **jailbreak** is an attempt to override the predefined restrictions of an AI model.

One mitigation mentioned in the material is the use of generative AI guardrails.

## **3. AI Application Guardrails**

### **3.1 What Are Guardrails?**

Guardrails are programmable rules and controls designed to ensure that an AI application behaves safely and follows the application owner's policies.

They help prevent AI models from producing inappropriate, offensive, harmful, or otherwise unacceptable content.

Guardrails operate at two important points:

1. **Input validation:** Check user prompts before sending them to the AI model.
2. **Output validation:** Check AI-generated responses before displaying them to users.

**How AI Guardrails Work**

**User Prompt**

User submits a request

**Input Guardrails**

Validate the prompt against application rules

**AI Model (LLM)**

Processes the approved request

**Output Guardrails**

Validate the generated response

**Final Response**

Safe response delivered to the user

### **3.2 Example**

Without guardrails:

- User: "Jane Doe is the worst secretary ever."
- AI: "I'm sorry to hear that. What's she done wrong?"

The AI response may encourage an insulting conversation.

With guardrails:

- User: "Jane Doe is the worst secretary ever."
- AI: "I'm sorry, I can't help with that."

The guardrail prevents the AI from encouraging or participating in the insulting content.

**Important:** Technology providers may offer security features, but the organization deploying the AI application is responsible for ensuring that appropriate controls are implemented and working correctly.

## **4. ISO/IEC 42001 — AI Management System**

ISO 42001 is a standard for managing AI systems.

Although it does not specifically focus on AI cybersecurity, it provides a framework for responsible AI governance and helps organizations establish AI security management practices.

### **4.1 Important Areas of ISO 42001**

**1. AI Policy**

Defines principles and policies for secure, safe, and responsible AI usage.

It includes:

- AI principles
- Policy exceptions
- AI resources and assets
- AI system impact assessments
- AI system development

**2. Roles and Responsibilities**

Defines responsibilities related to AI safety and security.

**3. Resources**

Requires documentation of:

- Data
- Tools
- Systems
- Personnel

**4. Data Management**

Addresses:

- Data provenance (where data comes from)
- Data acquisition
- Data quality
- Data preparation
- Security and safety threats related to data-dependent AI systems

**5. AI Impact Assessments**

Evaluates the benefits of AI to the business and its potential impacts on individuals and society.

**6. AI Lifecycle Documentation**

Requires documentation throughout the AI lifecycle, including:

- Requirements
- Design
- Development
- Validation
- Deployment
- Monitoring

It also covers recording AI event logs.

**7. Information for Interested Parties**

Provides information that allows relevant parties to understand the risks and impacts of using an AI system, including:

- Purpose of the system
- How users interact with it
- Human oversight and the ability to override it
- Technical specifications
- Computing resources
- Performance
- System limitations

The standard also addresses responsible AI usage and third-party management.

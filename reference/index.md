# Package index

## Package Overview

Learn about the package and its association rule-based classification
infrastructure.

- [`arulesCBA`](https://michael.hahsler.net/arulesCBA/reference/arulesCBA-package.md)
  [`arulesCBA-package`](https://michael.hahsler.net/arulesCBA/reference/arulesCBA-package.md)
  : arulesCBA: Classification Based on Association Rules

## Data Preparation and Rule Mining

Discretize data, convert it to transactions, and mine class association
rules for classification.

- [`prepareTransactions()`](https://michael.hahsler.net/arulesCBA/reference/prepareTransactions.md)
  : Prepare Data for Associative Classification
- [`discretizeDF.supervised()`](https://michael.hahsler.net/arulesCBA/reference/discretizeDF.supervised.md)
  : Supervised Methods to Convert Continuous Variables into Categorical
  Variables
- [`mineCARs()`](https://michael.hahsler.net/arulesCBA/reference/mineCARs.md)
  : Mine Class Association Rules
- [`transactions2DF()`](https://michael.hahsler.net/arulesCBA/reference/transactions2DF.md)
  : Convert Transactions to a Data Frame

## Classifiers

Build classifiers from association rules using CBA and alternative
rule-learning algorithms.

- [`CBA()`](https://michael.hahsler.net/arulesCBA/reference/CBA.md)
  [`pruneCBA_M1()`](https://michael.hahsler.net/arulesCBA/reference/CBA.md)
  [`pruneCBA_M2()`](https://michael.hahsler.net/arulesCBA/reference/CBA.md)
  : Classification Based on Association Rules Algorithm (CBA)
- [`CBA_ruleset()`](https://michael.hahsler.net/arulesCBA/reference/CBA_ruleset.md)
  : Constructor for Objects for Classifiers Based on Association Rules
- [`RCAR()`](https://michael.hahsler.net/arulesCBA/reference/RCAR.md) :
  Regularized Class Association Rules for Multi-class Problems (RCAR+)
- [`FOIL()`](https://michael.hahsler.net/arulesCBA/reference/FOIL.md) :
  Use FOIL to learn a rule set for classification
- [`FOIL2()`](https://michael.hahsler.net/arulesCBA/reference/LUCS_KDD_CBA.md)
  [`CPAR()`](https://michael.hahsler.net/arulesCBA/reference/LUCS_KDD_CBA.md)
  [`PRM()`](https://michael.hahsler.net/arulesCBA/reference/LUCS_KDD_CBA.md)
  [`CMAR()`](https://michael.hahsler.net/arulesCBA/reference/LUCS_KDD_CBA.md)
  : Interface to the LUCS-KDD Implementations of CMAR, PRM and CPAR
- [`RIPPER_CBA()`](https://michael.hahsler.net/arulesCBA/reference/RWeka_CBA.md)
  [`PART_CBA()`](https://michael.hahsler.net/arulesCBA/reference/RWeka_CBA.md)
  [`C4.5_CBA()`](https://michael.hahsler.net/arulesCBA/reference/RWeka_CBA.md)
  : CBA classifiers based on rule-based classifiers in RWeka
- [`predict(`*`<CBA>`*`)`](https://michael.hahsler.net/arulesCBA/reference/predict.CBA.md)
  [`accuracy()`](https://michael.hahsler.net/arulesCBA/reference/predict.CBA.md)
  : Model Prediction for Classifiers Based on Association Rules

## Prediction and Evaluation

Predict class labels for new objects and evaluate classifiers.

- [`predict(`*`<CBA>`*`)`](https://michael.hahsler.net/arulesCBA/reference/predict.CBA.md)
  [`accuracy()`](https://michael.hahsler.net/arulesCBA/reference/predict.CBA.md)
  : Model Prediction for Classifiers Based on Association Rules
- [`classes()`](https://michael.hahsler.net/arulesCBA/reference/CBA_helpers.md)
  [`response()`](https://michael.hahsler.net/arulesCBA/reference/CBA_helpers.md)
  [`classFrequency()`](https://michael.hahsler.net/arulesCBA/reference/CBA_helpers.md)
  [`majorityClass()`](https://michael.hahsler.net/arulesCBA/reference/CBA_helpers.md)
  [`transactionCoverage()`](https://michael.hahsler.net/arulesCBA/reference/CBA_helpers.md)
  [`uncoveredClassExamples()`](https://michael.hahsler.net/arulesCBA/reference/CBA_helpers.md)
  [`uncoveredMajorityClass()`](https://michael.hahsler.net/arulesCBA/reference/CBA_helpers.md)
  : Helper Functions for Dealing with Classes

## Data Sets

Example classification data sets from the UCI Machine Learning
Repository.

- [`Lymphography`](https://michael.hahsler.net/arulesCBA/reference/Lymphography.md)
  : The Lymphography Domain Data Set (UCI)
- [`Mushroom`](https://michael.hahsler.net/arulesCBA/reference/Mushroom.md)
  : The Mushroom Data Set (UCI)

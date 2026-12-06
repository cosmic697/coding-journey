# Titanic - Machine Learning from Disaster

My first Kaggle competition project, exploring passenger survival prediction using machine learning.

## Project Overview

The goal is to predict whether a passenger survived the Titanic disaster using passenger information.

## Dataset

The project uses the Kaggle Titanic competition dataset:
- `data/train.csv` - Training data
- `data/test.csv` - Test data
- `data/gender_submission.csv` - Sample submission

## Work Done

### Exploratory Data Analysis
- Checked missing values.
- Analysed survival rates by gender.
- Analysed survival rates by passenger class.

### Data Preprocessing
- Filled missing Age and Fare values using their medians.
- Filled missing Embarked values with the most frequent port.
- Encoded categorical variables.

### Feature Engineering
- FamilySize
- IsAlone

### Machine Learning Model

Used Random Forest Classifier with:
- 100 estimators
- Maximum depth: 5
- Minimum samples per leaf: 2
- Random state: 42

Used 5-fold cross-validation to evaluate the model.

## Files

- `titanic.ipynb` - Original Jupyter notebook.
- `submission3.csv` - Previous Kaggle submission.
- `data/` - Competition datasets.

## Libraries

- Python
- Pandas
- Matplotlib
- Seaborn
- Scikit-learn

## Competition

[Kaggle Titanic Competition](https://www.kaggle.com/competitions/titanic)

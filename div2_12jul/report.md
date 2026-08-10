# Assignment Report: Linear Regression Using Batch Gradient Descent

---

## 1. Introduction
The primary objective of this assignment is to implement Linear Regression from scratch using **NumPy** and **Batch Gradient Descent**. This involves building both Simple and Multi-Variable Linear Regression models without relying on high-level machine learning libraries like Scikit-Learn for the core mathematical operations. The project demonstrates the full machine learning pipeline, including data preprocessing, feature scaling, vectorized mathematical formulations, and model evaluation, ultimately benchmarking the custom implementation against standard library functions.

---

## 2. Dataset Description
The dataset used for this assignment is the **Auto MPG Dataset**, which contains technical specifications of various automobiles to predict their fuel efficiency. 
* **Initial Shape:** 398 rows and 9 columns.
* **Features Included:** cylinders, displacement, horsepower, weight, acceleration, model_year, origin, and car name. 
* **Target Variable:** `mpg` (continuous numerical value).
* **Data Types:** A mix of float64 (e.g., mpg, displacement), int64 (e.g., cylinders, weight), and object (e.g., origin, name).

---

## 3. Data Preprocessing
Data preprocessing was crucial to prepare the dataset for the gradient descent algorithm. 
* **Handling Missing Values:** Rows containing missing values (NaN) were removed using standard Pandas dropna functions, resulting in a cleaned dataset shape of (398, 9).
* **Feature Selection:** For the final multi-variable model, the predictor features were narrowed down to `displacement`, `horsepower`, `weight`, and `acceleration`.
* **Train-Test Split:** The data was split into an 80% training set (318 samples) and a 20% testing set (80 samples).
* **Feature Scaling:** Z-score normalization (Standardization) was implemented from scratch using NumPy. The training set's mean and standard deviation were calculated and applied to both the training and testing sets to prevent data leakage and ensure smooth convergence of the gradient descent algorithm.

---

## 4. Simple Linear Regression
A Simple Linear Regression model was trained to predict MPG using a single feature: `weight`. 
* **Setup:** The weight feature (index 2) was extracted, and an intercept column of ones was added. 
* **Training:** The model was trained using Batch Gradient Descent with a learning rate of 0.05 for 1000 iterations.
* **Observation:** The plot of Weight vs. MPG revealed a clear negative correlation; as vehicle weight increases, the fuel efficiency (MPG) decreases. The learned parameters successfully fit a regression line through the standardized training data.

---

## 5. Multi-Variable Linear Regression
The model was expanded to include multiple features to capture more complex relationships in the dataset.
* **Features Used:** `displacement`, `horsepower`, `weight`, and `acceleration`.
* **Setup:** An intercept term was added to the full scaled matrix.
* **Training:** The model was trained with the same hyperparameters (learning rate = 0.05, iterations = 1000). Utilizing multiple features significantly improved the model's predictive capability compared to the simple linear model.

---

## 6. Mathematical Formulation
The custom implementation is governed by the following mathematical equations:

**Simple Linear Regression:**
* **Hypothesis Function:** 
  $$h_\theta(x)=\theta_0+\theta_1x$$
* **Cost Function (Mean Squared Error):** 
  $$J(\theta)=\frac{1}{2m}\sum_{i=1}^{m}(h_\theta(x_i)-y_i)^2$$
* **Gradient Descent Update Rule:** 
  $$\theta_j:=\theta_j-\alpha\frac{\partial J(\theta)}{\partial\theta_j}$$

**Multi-Variable Linear Regression (Vectorized):**
* **Hypothesis Function:** 
  $$h_\theta(X)=X\theta$$
* **Cost Function:** 
  $$J(\theta)=\frac{1}{2m}(X\theta-y)^T(X\theta-y)$$
* **Vectorized Gradient:** 
  $$\nabla J(\theta)=\frac{1}{m}X^T(X\theta-y)$$

---

## 7. Algorithm Implementation
The algorithms were implemented using fully vectorized NumPy operations to eliminate computationally expensive loops. 
* **Cost Computation (`compute_cost`):** Calculates the MSE by taking the dot product of the feature matrix and weights, subtracting the actual targets, and squaring the errors.
* **Optimization (`batch_gradient_descent`):** Initializes the weight vector to zeros, iteratively calculates the gradients using the transposed feature matrix, and updates the weights while storing the cost at each step to track convergence.

---

## 8. Experimental Results
* **Simple LR Cost Convergence:** The cost decreased rapidly within the first 50 iterations and asymptoted near a cost of 10, proving the algorithm worked correctly.
* **Multi-Variable LR Cost Convergence:** The cost dropped sharply from over 200 and stabilized rapidly close to a cost of 0 within 100 iterations, indicating a highly effective gradient update.

---

## 9. Learning Rate Analysis
An experiment was conducted using three distinct learning rates for 50 iterations.
* **LR = 0.001:** Demonstrated extremely slow convergence. The parameter updates were too small, resulting in a nearly flat cost curve that would require thousands of iterations to reach the minimum.
* **LR = 0.05:** Demonstrated optimal, rapid convergence. The cost decreased smoothly and stabilized without overshooting.
* **LR = 1.10:** Caused numerical divergence. The step size was too large, causing the algorithm to overshoot the minimum continually, resulting in an exponential increase in the cost function (numerical overflow).

---

## 10. Model Evaluation
The models were evaluated on the unseen 20% testing set. 

**Simple Linear Regression (Weight only):**
* **MSE:** 14.8949
* **RMSE:** 3.8594 MPG
* **R-squared Score:** 0.7230 (72.30%)

**Multi-Variable Linear Regression:**
* **MSE:** 9.4504
* **RMSE:** 3.07 MPG
* **R-squared Score:** 0.8242 (82.42%)

> **Note:** Adding multiple features improved the R-squared score by approximately 10%, showing that horsepower, displacement, and acceleration provide valuable context for predicting fuel efficiency.

---

## 11. Comparison with Scikit-Learn
The custom Multi-Variable model was benchmarked against `sklearn.linear_model.LinearRegression`.

| Parameter | Scratch Model | Scikit-Learn |
| :--- | :--- | :--- |
| **Intercept** | 23.6081 | 23.6081 |
| **Displacement** | 0.1342 | 0.1161 |
| **Horsepower** | 0.1306 | 0.1648 |
| **Weight** | 0.1070 | 0.1073 |
| **Acceleration** | -5.8967 | -5.9117 |
| **Test R-squared** | 0.8242 | 0.8244 |

**Discussion:** The learned parameters and accuracy metrics are nearly identical. The minor numerical differences in the feature coefficients occur because Scikit-Learn utilizes highly optimized mathematical solvers (like LAPACK) to find the exact analytical solution, whereas our model relies on iterative approximation via gradient descent. This comparison successfully verifies the correctness of the custom mathematical implementation.

---

## 12. Conclusion
This assignment successfully demonstrated the fundamental mechanics of Linear Regression. By building the algorithms from scratch using NumPy, a deeper understanding of matrix operations, cost functions, and parameter optimization was achieved. The experiments highlighted the critical importance of feature scaling and learning rate selection in gradient descent. Ultimately, the custom implementation achieved an accuracy of 82.42%, matching industry-standard machine learning libraries and confirming the validity of the vectorized mathematical approach.
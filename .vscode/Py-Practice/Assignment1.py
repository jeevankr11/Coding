import pandas as pd

# Define the file name
filename = 'dataset.csv'

try:
    # Read the dataset into a pandas DataFrame
    df = pd.read_csv(filename)
    
    # Print all features (columns) of the dataset
    print("--- Dataset Features (Columns) ---")
    print(list(df.columns))
    
    # Determine and print core descriptive statistics
    print("\n--- Descriptive Statistics ---")
    print(df.describe())
    
    # Isolate numeric columns for specific variance and median calculations
    numeric_df = df.select_dtypes(include='number')
    
    print("\n--- Median ---")
    print(numeric_df.median())
    
    print("\n--- Variance ---")
    print(numeric_df.var())

except FileNotFoundError:
    print(f"Error: The file {filename} was not found. Please ensure it is in the same folder.")
    
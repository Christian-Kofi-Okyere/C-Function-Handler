/**
 * Bubble Sort Implementation
 * csc task1.cs
 * mono task1.exe
 * 
 * This program demonstrates the bubble sort algorithm for sorting arrays
 * of different types (integers, strings, doubles).
 * 
 * Author: Christian Okyere
 * Date: 10/23/2024
 */

using System;

class Program
{
    static void Main(string[] args)
    {
        // Test sorting an array of integers
        int[] intArray = { 5, 3, 8, 2, 7, 1, 6, 4 };
        Console.WriteLine("Original array of integers:");
        PrintArray(intArray); // Display the original unsorted array
        BubbleSort(intArray); // Sort the integer array using bubble sort
        Console.WriteLine("Sorted array of integers:");
        PrintArray(intArray); // Display the sorted array
        Console.WriteLine();  // Blank line for readability

        // Test sorting an array of strings
        string[] stringArray = { "banana", "apple", "grape", "orange", "kiwi" };
        Console.WriteLine("Original array of strings:");
        PrintArray(stringArray); // Display the original unsorted array
        BubbleSort(stringArray); // Sort the string array using bubble sort
        Console.WriteLine("Sorted array of strings:");
        PrintArray(stringArray); // Display the sorted array
        Console.WriteLine();  // Blank line for readability

        // Test sorting an array of doubles
        double[] doubleArray = { 5.6, 3.1, 8.9, 2.4, 7.0, 1.2, 6.5, 4.7 };
        Console.WriteLine("Original array of doubles:");
        PrintArray(doubleArray); // Display the original unsorted array
        BubbleSort(doubleArray); // Sort the double array using bubble sort
        Console.WriteLine("Sorted array of doubles:");
        PrintArray(doubleArray); // Display the sorted array
    }

    /**
     * BubbleSort: Generic bubble sort implementation.
     * This method sorts an array of any type that implements IComparable.
     */
    static void BubbleSort<T>(T[] array) where T : IComparable<T>
    {
        int n = array.Length; // Length of the array
        // Outer loop for each pass
        for (int i = 0; i < n - 1; i++)
        {
            // Inner loop for comparing adjacent elements
            for (int j = 0; j < n - i - 1; j++)
            {
                // Compare the current element with the next one
                if (array[j].CompareTo(array[j + 1]) > 0)
                {
                    // If current element is greater, swap them
                    Swap(array, j, j + 1);
                }
            }
        }
    }

    /**
     * Swap: Generic method to swap two elements in an array.
     */
    static void Swap<T>(T[] array, int i, int j)
    {
        T temp = array[i];  // Store the first element temporarily
        array[i] = array[j]; // Assign the second element to the first
        array[j] = temp;     // Assign the temporarily stored value to the second
    }

    /**
     * PrintArray: Generic method to print the contents of an array.
     */
    static void PrintArray<T>(T[] array)
    {
        foreach (var item in array)
        {
            Console.Write(item + " "); // Print each element followed by a space
        }
        Console.WriteLine(); // Move to the next line after printing the array
    }
}

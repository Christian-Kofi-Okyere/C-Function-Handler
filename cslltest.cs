/**
 * The program contains test for the implementation of linkedlist in c sharp.
 *
 * cslltest.cs
 
 * Name: Christian Okyere
 * Date: 10/27/2024
 */


using System;

public class Program
{
    public static void Main(string[] args)
    {
        // Create a list
        LinkedList<int> l = new LinkedList<int>();

        // Push data onto the list
        for (int i = 0; i < 20; i += 2)
        {
            l.Push(i);
        }

        // Printing the list and testing map
        Console.WriteLine("After initialization");
        l.Map(printInt);
        l.Map(squareInt);
        
        Console.WriteLine("\nAfter squaring");
        l.Map(printInt);

        // Testing removing data
        int target = 16;
        try
        {
            int removedData = l.Remove(target, compInt);
            Console.WriteLine($"\nRemoved: {removedData}");
        }
        catch (InvalidOperationException)
        {
            Console.WriteLine($"\nNo instance of {target}");
        }

        target = 11;
        int foundData = l.Find(target, compInt);
        if (foundData != default(int))
            Console.WriteLine($"\nFound: {foundData}");
        else
            Console.WriteLine($"\nNo instance of {target}");

        try
        {
            int removedData2 = l.Remove(target, compInt);
            Console.WriteLine($"\nRemoved: {removedData2}");
        }
        catch (InvalidOperationException)
        {
            Console.WriteLine($"\nNo instance of {target}");
        }

        Console.WriteLine("\nAfter removals");
        l.Map(printInt);

        // Testing appending data
        l.Append(target);

        Console.WriteLine("\nAfter append");
        l.Map(printInt);

        // Test clearing
        l.Clear(Console.WriteLine);

        Console.WriteLine("\nAfter clear");
        l.Map(printInt);

        // Rebuild and test append and pop
        for (int i = 0; i < 5; i++)
        {
            l.Append(i);
        }

        Console.WriteLine("\nAfter appending");
        l.Map(printInt);

        try
        {
            int poppedData = l.Pop();
            Console.WriteLine($"\nPopped: {poppedData}");
        }
        catch (InvalidOperationException)
        {
            Console.WriteLine("\nThe list is empty.");
        }

        try
        {
            int poppedData2 = l.Pop();
            Console.WriteLine($"Popped: {poppedData2}");
        }
        catch (InvalidOperationException)
        {
            Console.WriteLine("\nThe list is empty.");
        }

        Console.WriteLine("\nAfter popping");
        l.Map(printInt);

        Console.WriteLine($"\nList size: {l.Size()}");
    }

    // Function that prints an integer
    static void printInt(int i)
    {
        Console.WriteLine($"Value: {i}");
    }

    // Function that squares an integer
    static void squareInt(int i)
    {
        i *= i;
    }

    // Function that compares two integers and returns true if they are equal
    static bool compInt(int i, int j)
    {
        return i == j;
    }
}
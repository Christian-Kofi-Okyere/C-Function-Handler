/**
 * The program contains generic implementation of linkedlist in c sharp.
 *
 * cslinkedlist.cs
 
 * Christian Okyere
 * 10/27/2024
 */

using System;

// Node class represents a single element in the LinkedList
public class Node<T>
{
    public T Data { get; set; }    // Data stored in the node
    public Node<T> Next { get; set; }  // Reference to the next node in the list

    // Constructor to initialize a node with data
    public Node(T data)
    {
        Data = data;
        Next = null;
    }
}

// LinkedList class represents a collection of nodes
public class LinkedList<T>
{
    private Node<T> head;   // Reference to the first node in the list
    private int count;      // Number of elements in the list

    // Constructor to initialize an empty list
    public LinkedList()
    {
        head = null;
        count = 0;
    }

    // Method to add data to the beginning of the list
    public void Push(T data)
    {
        Node<T> newNode = new Node<T>(data);
        newNode.Next = head;
        head = newNode;
        count++;
    }

    // Method to remove and return data from the beginning of the list
    public T Pop()
    {
        // Check if the list is empty
        if (head == null)
            throw new InvalidOperationException("The list is empty.");

        T data = head.Data;
        head = head.Next;
        count--;
        return data;
    }

    // Method to add data to the end of the list
    public void Append(T data)
    {
        Node<T> newNode = new Node<T>(data);
        if (head == null)
            head = newNode;
        else
        {
            Node<T> current = head;
            while (current.Next != null)
            {
                current = current.Next;
            }
            current.Next = newNode;
        }
        count++;
    }

    // Method to remove the first occurrence of target data from the list
    public T Remove(T target, Func<T, T, bool> compfunc)
    {
        if (head == null)
            throw new InvalidOperationException("The list is empty.");

        Node<T> current = head;
        Node<T> prev = null;
        while (current != null)
        {
            if (compfunc(current.Data, target))
            {
                if (prev == null)
                    head = current.Next;
                else
                    prev.Next = current.Next;
                count--;
                return current.Data;
            }
            prev = current;
            current = current.Next;
        }
        throw new InvalidOperationException("The target is not in the list.");
    }

    // Method to find and return the first occurrence of target data in the list
    public T Find(T target, Func<T, T, bool> compfunc)
    {
        Node<T> current = head;
        while (current != null)
        {
            if (compfunc(current.Data, target))
                return current.Data;
            current = current.Next;
        }
        return default(T); // If the target is not found, return default value for type T (usually null for reference types).
    }

    // Method to return the number of elements in the list
    public int Size()
    {
        return count;
    }

    // Method to clear the list and optionally perform an action on each element
    public void Clear(Action<T> freefunc)
    {
        Node<T> current = head;
        while (current != null)
        {
            freefunc(current.Data);
            Node<T> temp = current;
            current = current.Next;
            temp = null;
        }
        head = null;
        count = 0;
    }

    // Method to perform an action on each element in the list
    public void Map(Action<T> mapfunc)
    {
        Node<T> current = head;
        while (current != null)
        {
            mapfunc(current.Data);
            current = current.Next;
        }
    }
}
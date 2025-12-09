using System;
using System.IO;
using System.Collections.Generic;
using System.Linq;
using System.Text.RegularExpressions;

namespace WordCounter
{
    class Program
    {
        static void Main(string[] args)
        {
            Console.WriteLine("Welcome to my word counter!");

            if (args.Length != 1)
            {
                Console.WriteLine("Need filenames");
                return;
            }

            string fileName = args[0];

            if (!File.Exists(fileName))
            {
                Console.WriteLine("COULD NOT OPEN THE FILE.");
                return;
            }

            Dictionary<string, int> wordCounts = new Dictionary<string, int>();

            using (StreamReader reader = new StreamReader(fileName))
            {
                string line;
                while ((line = reader.ReadLine()) != null)
                {
                    // Split the line into words using space as delimiter
                    string[] words = line.Split(' ', StringSplitOptions.RemoveEmptyEntries);

                    foreach (string word in words)
                    {
                        string processedWord = ProcessWord(word);
                        if (processedWord.Length > 0)
                        {
                            if (wordCounts.ContainsKey(processedWord))
                            {
                                wordCounts[processedWord]++;
                            }
                            else
                            {
                                wordCounts[processedWord] = 1;
                            }
                        }
                    }
                }
            }

            // Sort the word counts in descending order
            var sortedWordCounts = wordCounts.OrderByDescending(pair => pair.Value);

            int totalWords = wordCounts.Count;
            Console.WriteLine($"{totalWords} words");

            // Display top 20 words or all if less than 20
            int displayCount = Math.Min(20, totalWords);
            int counter = 0;
            foreach (var pair in sortedWordCounts)
            {
                Console.WriteLine("{0,-15} {1}", pair.Key, pair.Value);
                counter++;
                if (counter >= displayCount)
                {
                    break;
                }
            }
        }

        static string ProcessWord(string word)
        {
            // Convert to lowercase and trim whitespace
            word = word.ToLower().Trim();

            // Remove any non-letter characters from the start and end
            word = Regex.Replace(word, @"^\W+|\W+$", "");

            // Remove any non-letter characters within the word
            word = new string(word.Where(char.IsLetter).ToArray());

            return word;
        }
    }
}

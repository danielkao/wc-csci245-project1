/* experiments.c
   Daniel Kao
*/

#include <stdio.h>
#include <string.h>
#include "array_util.h"
#include "sorts.h"

int main(void)
{
	int MAX_SIZE = 5000;
	int arr[MAX_SIZE];
	int arr2[MAX_SIZE];
	long start_time, end_time;
	int comparisons;
	
	printf("Time comparison\n\n");
	printf("Testing array size: 10\n");
	printf("----------------------------------------\n");
	random_array(arr, 10);
	
	copy_array(arr, arr2, 10);
	start_time = get_time_millis();
	comparisons = selectionSort(arr2, 10);
	end_time = get_time_millis();
	printf("Selection Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 10);
	start_time = get_time_millis();
	comparisons = insertionSort(arr2, 10);
	end_time = get_time_millis();
	printf("Insertion Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 10);
	start_time = get_time_millis();
	comparisons = bubbleSort(arr2, 10);
	end_time = get_time_millis();
	printf("Bubble Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 10);
	start_time = get_time_millis();
	comparisons = quickSort(arr2, 10);
	end_time = get_time_millis();
	printf("Quick Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 10);
	start_time = get_time_millis();
	comparisons = mergeSort(arr2, 10);
	end_time = get_time_millis();
	printf("Merge Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 10);
	start_time = get_time_millis();
	comparisons = shellSort(arr2, 10);
	end_time = get_time_millis();
	printf("Shell Sort: %ld ms, %d comparisons\n\n", end_time - start_time, comparisons);
	
	printf("Testing array size: 100\n");
	printf("----------------------------------------\n");
	random_array(arr, 100);
	
	copy_array(arr, arr2, 100);
	start_time = get_time_millis();
	comparisons = selectionSort(arr2, 100);
	end_time = get_time_millis();
	printf("Selection Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 100);
	start_time = get_time_millis();
	comparisons = insertionSort(arr2, 100);
	end_time = get_time_millis();
	printf("Insertion Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 100);
	start_time = get_time_millis();
	comparisons = bubbleSort(arr2, 100);
	end_time = get_time_millis();
	printf("Bubble Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 100);
	start_time = get_time_millis();
	comparisons = quickSort(arr2, 100);
	end_time = get_time_millis();
	printf("Quick Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 100);
	start_time = get_time_millis();
	comparisons = mergeSort(arr2, 100);
	end_time = get_time_millis();
	printf("Merge Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 100);
	start_time = get_time_millis();
	comparisons = shellSort(arr2, 100);
	end_time = get_time_millis();
	printf("Shell Sort: %ld ms, %d comparisons\n\n", end_time - start_time, comparisons);
	
	printf("Testing array size: 1000\n");
	printf("----------------------------------------\n");
	random_array(arr, 1000);
	
	copy_array(arr, arr2, 1000);
	start_time = get_time_millis();
	comparisons = selectionSort(arr2, 1000);
	end_time = get_time_millis();
	printf("Selection Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 1000);
	start_time = get_time_millis();
	comparisons = insertionSort(arr2, 1000);
	end_time = get_time_millis();
	printf("Insertion Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 1000);
	start_time = get_time_millis();
	comparisons = bubbleSort(arr2, 1000);
	end_time = get_time_millis();
	printf("Bubble Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 1000);
	start_time = get_time_millis();
	comparisons = quickSort(arr2, 1000);
	end_time = get_time_millis();
	printf("Quick Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 1000);
	start_time = get_time_millis();
	comparisons = mergeSort(arr2, 1000);
	end_time = get_time_millis();
	printf("Merge Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 1000);
	start_time = get_time_millis();
	comparisons = shellSort(arr2, 1000);
	end_time = get_time_millis();
	printf("Shell Sort: %ld ms, %d comparisons\n\n", end_time - start_time, comparisons);
	
	printf("Testing array size: 5000\n");
	printf("----------------------------------------\n");
	random_array(arr, 5000);
	
	copy_array(arr, arr2, 5000);
	start_time = get_time_millis();
	comparisons = selectionSort(arr2, 5000);
	end_time = get_time_millis();
	printf("Selection Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 5000);
	start_time = get_time_millis();
	comparisons = insertionSort(arr2, 5000);
	end_time = get_time_millis();
	printf("Insertion Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 5000);
	start_time = get_time_millis();
	comparisons = bubbleSort(arr2, 5000);
	end_time = get_time_millis();
	printf("Bubble Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 5000);
	start_time = get_time_millis();
	comparisons = quickSort(arr2, 5000);
	end_time = get_time_millis();
	printf("Quick Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 5000);
	start_time = get_time_millis();
	comparisons = mergeSort(arr2, 5000);
	end_time = get_time_millis();
	printf("Merge Sort: %ld ms, %d comparisons\n", end_time - start_time, comparisons);
	
	copy_array(arr, arr2, 5000);
	start_time = get_time_millis();
	comparisons = shellSort(arr2, 5000);
	end_time = get_time_millis();
	printf("Shell Sort: %ld ms, %d comparisons\n\n", end_time - start_time, comparisons);
	
	return 0;
}

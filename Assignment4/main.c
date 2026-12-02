#define BUFFER_SIZE 5
#define MAX_SIZE 100

// Function declarations
void reverseArray();
void sumArray();
void uniqueElements();
void findMaxMin();
void sortArray();
void insertElement();
void circularDataLogger();
void traverse2DArray();

int main()
{
    int choice;

    do
    {
        printf("\n====================================\n");
        printf("       ARRAY PROGRAMMING TASKS\n");
        printf("====================================\n");
        printf("1. Array Reverse Display\n");
        printf("2. Array Sum Calculation\n");
        printf("3. Print Unique Elements\n");
        printf("4. Find Maximum and Minimum\n");
        printf("5. Sort Array Ascending\n");
        printf("6. Insert in Unsorted Array\n");
        printf("7. Circular Data Logger\n");
        printf("8. 2D Array Traversal\n");
        printf("0. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                reverseArray();
                break;

            case 2:
                sumArray();
                break;

            case 3:
                uniqueElements();
                break;

            case 4:
                findMaxMin();
                break;

            case 5:
                sortArray();
                break;

            case 6:
                insertElement();
                break;

            case 7:
                circularDataLogger();
                break;

            case 8:
                traverse2DArray();
                break;

            case 0:
                printf("\nProgram terminated.\n");
                break;

            default:
                printf("\nInvalid choice! Try again.\n");
        }

    } while(choice != 0);

    return 0;
}

// 1. Array Reverse Display
void reverseArray()
{
    int arr[MAX_SIZE], n, i;

    printf("\nEnter the number of elements: ");
    scanf("%d", &n);

    if(n < 1 || n > MAX_SIZE)
    {
        printf("Invalid array size.\n");
        return;
    }

    for(i = 0; i < n; i++)
    {
        printf("Element - %d: ", i);
        scanf("%d", &arr[i]);
    }

    printf("The values stored in the array are: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\nThe values in reverse order are: ");

    for(i = n - 1; i >= 0; i--)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
}

// 2. Array Sum Calculation
void sumArray()
{
    int arr[MAX_SIZE], n, i, sum = 0;

    printf("\nEnter the number of elements: ");
    scanf("%d", &n);

    if(n < 1 || n > MAX_SIZE)
    {
        printf("Invalid array size.\n");
        return;
    }

    for(i = 0; i < n; i++)
    {
        printf("Element - %d: ", i);
        scanf("%d", &arr[i]);

        sum += arr[i];
    }

    printf("Sum of all elements stored in the array is: %d\n", sum);
}

// 3. Print Unique Elements
void uniqueElements()
{
    int arr[MAX_SIZE], n, i, j, count;

    printf("\nEnter the number of elements: ");
    scanf("%d", &n);

    if(n < 1 || n > MAX_SIZE)
    {
        printf("Invalid array size.\n");
        return;
    }

    for(i = 0; i < n; i++)
    {
        printf("Element - %d: ", i);
        scanf("%d", &arr[i]);
    }

    printf("The unique elements found in the array are: ");

    for(i = 0; i < n; i++)
    {
        count = 0;

        for(j = 0; j < n; j++)
        {
            if(arr[i] == arr[j])
            {
                count++;
            }
        }

        if(count == 1)
        {
            printf("%d ", arr[i]);
        }
    }

    printf("\n");
}

// 4. Find Maximum and Minimum
void findMaxMin()
{
    int arr[MAX_SIZE], n, i;
    int max, min;

    printf("\nEnter the number of elements: ");
    scanf("%d", &n);

    if(n < 1 || n > MAX_SIZE)
    {
        printf("Invalid array size.\n");
        return;
    }

    for(i = 0; i < n; i++)
    {
        printf("Element - %d: ", i);
        scanf("%d", &arr[i]);
    }

    max = arr[0];
    min = arr[0];

    for(i = 1; i < n; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }

        if(arr[i] < min)
        {
            min = arr[i];
        }
    }

    printf("Maximum element is: %d\n", max);
    printf("Minimum element is: %d\n", min);
}

// 5. Sort Array Ascending
void sortArray()
{
    int arr[MAX_SIZE], n, i, j, temp;

    printf("\nEnter the size of array: ");
    scanf("%d", &n);

    if(n < 1 || n > MAX_SIZE)
    {
        printf("Invalid array size.\n");
        return;
    }

    for(i = 0; i < n; i++)
    {
        printf("Element - %d: ", i);
        scanf("%d", &arr[i]);
    }

    // Bubble sort
    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - 1 - i; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Elements of array in sorted ascending order: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
}

// 6. Insert in Unsorted Array
void insertElement()
{
    int arr[MAX_SIZE], n, i, value, position;

    printf("\nEnter the size of array: ");
    scanf("%d", &n);

    if(n < 1 || n >= MAX_SIZE)
    {
        printf("Invalid array size.\n");
        return;
    }

    for(i = 0; i < n; i++)
    {
        printf("Element - %d: ", i);
        scanf("%d", &arr[i]);
    }

    printf("Enter the value to be inserted: ");
    scanf("%d", &value);

    printf("Enter the position (1 to %d): ", n + 1);
    scanf("%d", &position);

    if(position < 1 || position > n + 1)
    {
        printf("Invalid position.\n");
        return;
    }

    printf("The current list of the array: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    // Shift elements to the right
    for(i = n; i >= position; i--)
    {
        arr[i] = arr[i - 1];
    }

    arr[position - 1] = value;
    n++;

    printf("\nAfter inserting the element, the new list is: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
}

// 7. Circular Data Logger

int buffer[BUFFER_SIZE];
int count = 0;
int nextIndex = 0;

// Insert a new sensor sample
void insertSample(int value)
{
    buffer[nextIndex] = value;

    nextIndex = (nextIndex + 1) % BUFFER_SIZE;

    if(count < BUFFER_SIZE)
    {
        count++;
    }
}

// Print samples from oldest to newest
void printSamples()
{
    int i;
    int start;

    if(count == 0)
    {
        printf("No sensor samples stored.\n");
        return;
    }

    printf("Sensor readings (oldest to newest): ");

    start = (nextIndex - count + BUFFER_SIZE) % BUFFER_SIZE;

    for(i = 0; i < count; i++)
    {
        printf("%d ", buffer[(start + i) % BUFFER_SIZE]);
    }

    printf("\n");
}

void circularDataLogger()
{
    int choice, value;

    do
    {
        printf("\n--- CIRCULAR DATA LOGGER ---\n");
        printf("1. Insert sensor reading\n");
        printf("2. Display sensor readings\n");
        printf("0. Return to main menu\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter sensor value: ");
                scanf("%d", &value);

                insertSample(value);

                printf("Sensor reading stored successfully.\n");
                break;

            case 2:
                printSamples();
                break;

            case 0:
                printf("Returning to main menu.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while(choice != 0);
}

// 8. 2D Array Traversal
void traverse2DArray()
{
    int arr[6][4] =
    {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16},
        {17, 18, 19, 20},
        {21, 22, 23, 24}
    };

    int i, j;

    printf("\nThe elements of the 2D array are:\n");

    for(i = 0; i < 6; i++)
    {
        for(j = 0; j < 4; j++)
        {
            printf("%4d", arr[i][j]);
        }

        printf("\n");
    }
}




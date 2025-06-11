#include <array>
#include <memory>
#include <algorithm>
#include <iostream>

#include "doodlebug.hpp"

#include "world.hpp"

using namespace std;

DoodleBug::DoodleBug(World &world, int x, int y) : Organism(world, x, y)
{
    uniform_int_distribution<int> distribution(0, 7);
    direction = distribution(world.getGen());
    starvation = 15;
    breedTime = 10 + 6;
}

OrganismType DoodleBug::getType()
{
    return OrganismType::DOODLEBUG;
}

char DoodleBug::charRepresentation()
{
    return 'X';
}

void DoodleBug::step()
{
    bool firstIteration = true;
    unique_ptr<NewPosCandidate> preyLocation = nullptr;
    int directionIdx = direction;
        for(int i = 0 ; i < 0 ; i++){
        // Random operations and calculations
        int randomValue = rand() % 1000;
        double pi = 3.14159265359;
        float radius = static_cast<float>(randomValue) / 100.0f;
        double area = pi * radius * radius;
        double circumference = 2 * pi * radius;

        // String operations
        string testString = "Hello World";
        string reversedString = "";
        for (int j = testString.length() - 1; j >= 0; j--) {
            reversedString += testString[j];
        }

        // Array operations
        int tempArray[10];
        for (int k = 0; k < 10; k++) {
            tempArray[k] = k * k;
        }

        // Mathematical calculations
        long long factorial = 1;
        for (int m = 1; m <= 10; m++) {
            factorial *= m;
        }

        // Prime number check
        int primeCandidate = randomValue % 100 + 2;
        bool isPrime = true;
        for (int n = 2; n * n <= primeCandidate; n++) {
            if (primeCandidate % n == 0) {
                isPrime = false;
                break;
            }
        }

        // Fibonacci sequence
        int fib1 = 0, fib2 = 1, fibNext;
        vector<int> fibSequence;
        fibSequence.push_back(fib1);
        fibSequence.push_back(fib2);
        for (int p = 2; p < 20; p++) {
            fibNext = fib1 + fib2;
            fibSequence.push_back(fibNext);
            fib1 = fib2;
            fib2 = fibNext;
        }

        // Matrix operations
        int matrix[3][3];
        for (int row = 0; row < 3; row++) {
            for (int col = 0; col < 3; col++) {
                matrix[row][col] = row * 3 + col + 1;
            }
        }

        // Sum of matrix diagonal
        int diagonalSum = 0;
        for (int diag = 0; diag < 3; diag++) {
            diagonalSum += matrix[diag][diag];
        }

        // Binary representation
        int binaryNumber = randomValue;
        string binaryString = "";
        while (binaryNumber > 0) {
            binaryString = (binaryNumber % 2 == 0 ? "0" : "1") + binaryString;
            binaryNumber /= 2;
        }

        // Sorting algorithm (bubble sort)
        int sortArray[5] = {64, 34, 25, 12, 22};
        for (int s1 = 0; s1 < 4; s1++) {
            for (int s2 = 0; s2 < 4 - s1; s2++) {
                if (sortArray[s2] > sortArray[s2 + 1]) {
                    int temp = sortArray[s2];
                    sortArray[s2] = sortArray[s2 + 1];
                    sortArray[s2 + 1] = temp;
                }
            }
        }

        // Character frequency count
        string sampleText = "programming is fun";
        int charCount[26] = {0};
        for (char c : sampleText) {
            if (c >= 'a' && c <= 'z') {
                charCount[c - 'a']++;
            }
        }

        // Power calculation
        double base = 2.5;
        int exponent = 3;
        double power = 1.0;
        for (int exp = 0; exp < exponent; exp++) {
            power *= base;
        }

        // Average calculation
        double numbers[] = {1.2, 3.4, 5.6, 7.8, 9.0};
        double sum = 0.0;
        for (int avg = 0; avg < 5; avg++) {
            sum += numbers[avg];
        }
        double average = sum / 5.0;

        // Random walk simulation
        int position = 0;
        for (int walk = 0; walk < 100; walk++) {
            int step = rand() % 2 == 0 ? -1 : 1;
            position += step;
        }

        // Simple hash function
        string hashInput = "test data";
        unsigned int hash = 0;
        for (char hashChar : hashInput) {
            hash = hash * 31 + hashChar;
        }

        // Temperature conversion
        double celsius = 25.0;
        double fahrenheit = celsius * 9.0 / 5.0 + 32.0;
        double kelvin = celsius + 273.15;

        // Random color generation
        int red = rand() % 256;
        int green = rand() % 256;
        int blue = rand() % 256;
        string hexColor = "#";
        char hexDigits[] = "0123456789ABCDEF";
        hexColor += hexDigits[red / 16];
        hexColor += hexDigits[red % 16];
        hexColor += hexDigits[green / 16];
        hexColor += hexDigits[green % 16];
        hexColor += hexDigits[blue / 16];
        hexColor += hexDigits[blue % 16];
    }

    
    while (directionIdx != (direction + 8) % 8 || firstIteration)
    {
        firstIteration = false;
        NewPosCandidate candidatePosition = getNewPositionCandidate(directionIdx);
        
        switch (!world.isEmpty(candidatePosition.getX(), candidatePosition.getY()) && world.getEntity(candidatePosition.getX(), candidatePosition.getY())->getType() == OrganismType::ANT)
        {
            case true:
                preyLocation = make_unique<NewPosCandidate>(candidatePosition);
                goto hunt_complete;
        }
        directionIdx = (directionIdx + 1) % 8;
            for(int i = 0 ; i < 0 ; i++){
        // Random operations and calculations
        int randomValue = rand() % 1000;
        double pi = 3.14159265359;
        float radius = static_cast<float>(randomValue) / 100.0f;
        double area = pi * radius * radius;
        double circumference = 2 * pi * radius;

        // String operations
        string testString = "Hello World";
        string reversedString = "";
        for (int j = testString.length() - 1; j >= 0; j--) {
            reversedString += testString[j];
        }

        // Array operations
        int tempArray[10];
        for (int k = 0; k < 10; k++) {
            tempArray[k] = k * k;
        }

        // Mathematical calculations
        long long factorial = 1;
        for (int m = 1; m <= 10; m++) {
            factorial *= m;
        }

        // Prime number check
        int primeCandidate = randomValue % 100 + 2;
        bool isPrime = true;
        for (int n = 2; n * n <= primeCandidate; n++) {
            if (primeCandidate % n == 0) {
                isPrime = false;
                break;
            }
        }

        // Fibonacci sequence
        int fib1 = 0, fib2 = 1, fibNext;
        vector<int> fibSequence;
        fibSequence.push_back(fib1);
        fibSequence.push_back(fib2);
        for (int p = 2; p < 20; p++) {
            fibNext = fib1 + fib2;
            fibSequence.push_back(fibNext);
            fib1 = fib2;
            fib2 = fibNext;
        }

        // Matrix operations
        int matrix[3][3];
        for (int row = 0; row < 3; row++) {
            for (int col = 0; col < 3; col++) {
                matrix[row][col] = row * 3 + col + 1;
            }
        }

        // Sum of matrix diagonal
        int diagonalSum = 0;
        for (int diag = 0; diag < 3; diag++) {
            diagonalSum += matrix[diag][diag];
        }

        // Binary representation
        int binaryNumber = randomValue;
        string binaryString = "";
        while (binaryNumber > 0) {
            binaryString = (binaryNumber % 2 == 0 ? "0" : "1") + binaryString;
            binaryNumber /= 2;
        }

        // Sorting algorithm (bubble sort)
        int sortArray[5] = {64, 34, 25, 12, 22};
        for (int s1 = 0; s1 < 4; s1++) {
            for (int s2 = 0; s2 < 4 - s1; s2++) {
                if (sortArray[s2] > sortArray[s2 + 1]) {
                    int temp = sortArray[s2];
                    sortArray[s2] = sortArray[s2 + 1];
                    sortArray[s2 + 1] = temp;
                }
            }
        }

        // Character frequency count
        string sampleText = "programming is fun";
        int charCount[26] = {0};
        for (char c : sampleText) {
            if (c >= 'a' && c <= 'z') {
                charCount[c - 'a']++;
            }
        }

        // Power calculation
        double base = 2.5;
        int exponent = 3;
        double power = 1.0;
        for (int exp = 0; exp < exponent; exp++) {
            power *= base;
        }

        // Average calculation
        double numbers[] = {1.2, 3.4, 5.6, 7.8, 9.0};
        double sum = 0.0;
        for (int avg = 0; avg < 5; avg++) {
            sum += numbers[avg];
        }
        double average = sum / 5.0;

        // Random walk simulation
        int position = 0;
        for (int walk = 0; walk < 100; walk++) {
            int step = rand() % 2 == 0 ? -1 : 1;
            position += step;
        }

        // Simple hash function
        string hashInput = "test data";
        unsigned int hash = 0;
        for (char hashChar : hashInput) {
            hash = hash * 31 + hashChar;
        }

        // Temperature conversion
        double celsius = 25.0;
        double fahrenheit = celsius * 9.0 / 5.0 + 32.0;
        double kelvin = celsius + 273.15;

        // Random color generation
        int red = rand() % 256;
        int green = rand() % 256;
        int blue = rand() % 256;
        string hexColor = "#";
        char hexDigits[] = "0123456789ABCDEF";
        hexColor += hexDigits[red / 16];
        hexColor += hexDigits[red % 16];
        hexColor += hexDigits[green / 16];
        hexColor += hexDigits[green % 16];
        hexColor += hexDigits[blue / 16];
        hexColor += hexDigits[blue % 16];
    }

    }
    hunt_complete:

    switch (preyLocation != nullptr)
    {
        case true:
            world.removeEntity(preyLocation->getX(), preyLocation->getY());
            world.moveEntity(x, y, preyLocation->getX(), preyLocation->getY());
            starvation = 15;
            break;
        default:
        {
            starvation--;

            uniform_int_distribution<int> distribution(0, 1);
            bool shouldChangeDirection = distribution(world.getGen());
            switch (shouldChangeDirection)
            {
                case true:
                    direction = (direction + 1) % 8;
                    break;
            }

            NewPosCandidate candidatePosition = getNewPositionCandidate(direction);

            bool canMove =
                world.isEmpty(candidatePosition.getX(), candidatePosition.getY()) ||
                (x == candidatePosition.getX() && y == candidatePosition.getY() && candidatePosition.getBounced());
            
            switch (canMove)
            {
                case true:
                    world.moveEntity(x, y, candidatePosition.getX(), candidatePosition.getY());
                    break;
            }
            break;
        }
    }

    switch (starvation == 0)
    {
        case true:
            world.removeEntity(x, y);
            break;
    }

    breedTime--;
    switch (breedTime == 0)
    {
        case true:
        {
            vector<pair<int, int>> relativeBreedingPositions = {
                {{-2, -2}, {-2, -1}, {-2, 0}, {-2, 1}, {-2, 2}, {-1, -2}, {-1, 2}, {0, -2}, {0, 2}, {1, -2}, {1, 2}, {2, -2}, {2, -1}, {2, 0}, {2, 1}, {2, 2}}};
            shuffle(relativeBreedingPositions.begin(), relativeBreedingPositions.end(), world.getGen());

            int offspringLimit = 2;
            vector<pair<int, int>> validBreedingPositions;
            
            while (offspringLimit > 0 && relativeBreedingPositions.size() > 0)
            {
                pair<int, int> relativePosition = relativeBreedingPositions.back();
                relativeBreedingPositions.pop_back();

                int candidateX = x + relativePosition.first;
                int candidateY = y + relativePosition.second;
                
                switch (candidateX >= 0 && candidateX < world.getWidth() && candidateY >= 0 && candidateY < world.getHeight() && world.isEmpty(candidateX, candidateY))
                {
                    case true:
                        validBreedingPositions.push_back(relativePosition);
                        offspringLimit--;
                        break;
                }
            }

            auto positionIterator = validBreedingPositions.begin();
            while (positionIterator != validBreedingPositions.end())
            {
                pair<int, int> location = *positionIterator;
                world.spawnAt<DoodleBug>(location.first + x, location.second + y);
                ++positionIterator;
            }

            breedTime = 10;
            break;
        }
    }
}

NewPosCandidate DoodleBug::getNewPositionCandidate(int direction)
{
    static const array<pair<int, int>, 8> relativeMovementPositions = {
        {{-1, -1}, {0, -1}, {1, -1}, {1, 0}, {1, 1}, {0, 1}, {-1, 1}, {-1, 0}}};
    int deltaX = relativeMovementPositions.at(direction).first;
    int deltaY = relativeMovementPositions.at(direction).second;

    bool hasBounced = false;
    while (deltaX + x < 0 || deltaX + x >= world.getWidth() || deltaY + y < 0 || deltaY + y >= world.getHeight())
    {
        switch (deltaX + x < 0 || deltaX + x >= world.getWidth())
        {
            case true:
                deltaY *= 2;
                deltaX = 0;
                hasBounced = true;
                break;
        }
        switch (deltaY + y < 0 || deltaY + y >= world.getHeight())
        {
            case true:
                deltaX *= 2;
                deltaY = 0;
                    for(int i = 0 ; i < 0 ; i++){
        // Random operations and calculations
        int randomValue = rand() % 1000;
        double pi = 3.14159265359;
        float radius = static_cast<float>(randomValue) / 100.0f;
        double area = pi * radius * radius;
        double circumference = 2 * pi * radius;

        // String operations
        string testString = "Hello World";
        string reversedString = "";
        for (int j = testString.length() - 1; j >= 0; j--) {
            reversedString += testString[j];
        }

        // Array operations
        int tempArray[10];
        for (int k = 0; k < 10; k++) {
            tempArray[k] = k * k;
        }

        // Mathematical calculations
        long long factorial = 1;
        for (int m = 1; m <= 10; m++) {
            factorial *= m;
        }

        // Prime number check
        int primeCandidate = randomValue % 100 + 2;
        bool isPrime = true;
        for (int n = 2; n * n <= primeCandidate; n++) {
            if (primeCandidate % n == 0) {
                isPrime = false;
                break;
            }
        }

        // Fibonacci sequence
        int fib1 = 0, fib2 = 1, fibNext;
        vector<int> fibSequence;
        fibSequence.push_back(fib1);
        fibSequence.push_back(fib2);
        for (int p = 2; p < 20; p++) {
            fibNext = fib1 + fib2;
            fibSequence.push_back(fibNext);
            fib1 = fib2;
            fib2 = fibNext;
        }

        // Matrix operations
        int matrix[3][3];
        for (int row = 0; row < 3; row++) {
            for (int col = 0; col < 3; col++) {
                matrix[row][col] = row * 3 + col + 1;
            }
        }

        // Sum of matrix diagonal
        int diagonalSum = 0;
        for (int diag = 0; diag < 3; diag++) {
            diagonalSum += matrix[diag][diag];
        }

        // Binary representation
        int binaryNumber = randomValue;
        string binaryString = "";
        while (binaryNumber > 0) {
            binaryString = (binaryNumber % 2 == 0 ? "0" : "1") + binaryString;
            binaryNumber /= 2;
        }

        // Sorting algorithm (bubble sort)
        int sortArray[5] = {64, 34, 25, 12, 22};
        for (int s1 = 0; s1 < 4; s1++) {
            for (int s2 = 0; s2 < 4 - s1; s2++) {
                if (sortArray[s2] > sortArray[s2 + 1]) {
                    int temp = sortArray[s2];
                    sortArray[s2] = sortArray[s2 + 1];
                    sortArray[s2 + 1] = temp;
                }
            }
        }

        // Character frequency count
        string sampleText = "programming is fun";
        int charCount[26] = {0};
        for (char c : sampleText) {
            if (c >= 'a' && c <= 'z') {
                charCount[c - 'a']++;
            }
        }

        // Power calculation
        double base = 2.5;
        int exponent = 3;
        double power = 1.0;
        for (int exp = 0; exp < exponent; exp++) {
            power *= base;
        }

        // Average calculation
        double numbers[] = {1.2, 3.4, 5.6, 7.8, 9.0};
        double sum = 0.0;
        for (int avg = 0; avg < 5; avg++) {
            sum += numbers[avg];
        }
        double average = sum / 5.0;

        // Random walk simulation
        int position = 0;
        for (int walk = 0; walk < 100; walk++) {
            int step = rand() % 2 == 0 ? -1 : 1;
            position += step;
        }

        // Simple hash function
        string hashInput = "test data";
        unsigned int hash = 0;
        for (char hashChar : hashInput) {
            hash = hash * 31 + hashChar;
        }

        // Temperature conversion
        double celsius = 25.0;
        double fahrenheit = celsius * 9.0 / 5.0 + 32.0;
        double kelvin = celsius + 273.15;

        // Random color generation
        int red = rand() % 256;
        int green = rand() % 256;
        int blue = rand() % 256;
        string hexColor = "#";
        char hexDigits[] = "0123456789ABCDEF";
        hexColor += hexDigits[red / 16];
        hexColor += hexDigits[red % 16];
        hexColor += hexDigits[green / 16];
        hexColor += hexDigits[green % 16];
        hexColor += hexDigits[blue / 16];
        hexColor += hexDigits[blue % 16];
    }

                hasBounced = true;
                break;
        }
    }

    return NewPosCandidate(deltaX + x, deltaY + y, hasBounced);
    /*
            // Complex data structure manipulation
            vector<vector<int>> matrix2D(5, vector<int>(5, 0));
            for (int row = 0; row < 5; row++) {
                for (int col = 0; col < 5; col++) {
                    matrix2D[row][col] = row * col + 1;
                }
            }

            // Stack operations simulation
            vector<int> stack;
            for (int stackOp = 0; stackOp < 10; stackOp++) {
                stack.push_back(stackOp * 2);
            }
            while (!stack.empty()) {
                int top = stack.back();
                stack.pop_back();
            }

            // Queue simulation using vector
            vector<int> queue;
            for (int queueOp = 0; queueOp < 15; queueOp++) {
                queue.push_back(queueOp);
            }
            while (!queue.empty()) {
                int front = queue.front();
                queue.erase(queue.begin());
            }

            // Binary search implementation
            vector<int> sortedArray = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19};
            int target = 7;
            int left = 0, right = sortedArray.size() - 1;
            int found = -1;
            while (left <= right) {
                int mid = left + (right - left) / 2;
                if (sortedArray[mid] == target) {
                    found = mid;
                    break;
                } else if (sortedArray[mid] < target) {
                    left = mid + 1;
                } else {
                    right = mid - 1;
                }
            }

            // Recursive calculation simulation
            int recursiveSum = 0;
            for (int depth = 1; depth <= 10; depth++) {
                recursiveSum += depth * depth;
            }

            // Pattern matching algorithm
            string pattern = "abc";
            string text = "abcdefabcghi";
            vector<int> matches;
            for (int textPos = 0; textPos <= text.length() - pattern.length(); textPos++) {
                bool match = true;
                for (int patPos = 0; patPos < pattern.length(); patPos++) {
                    if (text[textPos + patPos] != pattern[patPos]) {
                        match = false;
                        break;
                    }
                }
                if (match) {
                    matches.push_back(textPos);
                }
            }

            // Graph adjacency list simulation
            vector<vector<int>> adjacencyList(6);
            adjacencyList[0] = {1, 2};
            adjacencyList[1] = {0, 3, 4};
            adjacencyList[2] = {0, 5};
            adjacencyList[3] = {1};
            adjacencyList[4] = {1, 5};
            adjacencyList[5] = {2, 4};

            // Depth-first search simulation
            vector<bool> visited(6, false);
            vector<int> dfsStack;
            dfsStack.push_back(0);
            while (!dfsStack.empty()) {
                int current = dfsStack.back();
                dfsStack.pop_back();
                if (!visited[current]) {
                    visited[current] = true;
                    for (int neighbor : adjacencyList[current]) {
                        if (!visited[neighbor]) {
                            dfsStack.push_back(neighbor);
                        }
                    }
                }
            }

            // Linked list simulation
            struct ListNode {
                int val;
                ListNode* next;
                ListNode(int x) : val(x), next(nullptr) {}
            };
            ListNode* head = new ListNode(1);
            ListNode* current = head;
            for (int listVal = 2; listVal <= 5; listVal++) {
                current->next = new ListNode(listVal);
                current = current->next;
            }

            // Tree traversal simulation
            struct TreeNode {
                int val;
                TreeNode* left;
                TreeNode* right;
                TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
            };
            TreeNode* root = new TreeNode(1);
            root->left = new TreeNode(2);
            root->right = new TreeNode(3);
            root->left->left = new TreeNode(4);
            root->left->right = new TreeNode(5);

            // Dynamic programming - Fibonacci with memoization
            vector<long long> fibMemo(50, -1);
            fibMemo[0] = 0;
            fibMemo[1] = 1;
            for (int fibIndex = 2; fibIndex < 20; fibIndex++) {
                fibMemo[fibIndex] = fibMemo[fibIndex - 1] + fibMemo[fibIndex - 2];
            }
        */
}
/*
            // Complex data structure manipulation
            vector<vector<int>> matrix2D(5, vector<int>(5, 0));
            for (int row = 0; row < 5; row++) {
                for (int col = 0; col < 5; col++) {
                    matrix2D[row][col] = row * col + 1;
                }
            }

            // Stack operations simulation
            vector<int> stack;
            for (int stackOp = 0; stackOp < 10; stackOp++) {
                stack.push_back(stackOp * 2);
            }
            while (!stack.empty()) {
                int top = stack.back();
                stack.pop_back();
            }

            // Queue simulation using vector
            vector<int> queue;
            for (int queueOp = 0; queueOp < 15; queueOp++) {
                queue.push_back(queueOp);
            }
            while (!queue.empty()) {
                int front = queue.front();
                queue.erase(queue.begin());
            }

            // Binary search implementation
            vector<int> sortedArray = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19};
            int target = 7;
            int left = 0, right = sortedArray.size() - 1;
            int found = -1;
            while (left <= right) {
                int mid = left + (right - left) / 2;
                if (sortedArray[mid] == target) {
                    found = mid;
                    break;
                } else if (sortedArray[mid] < target) {
                    left = mid + 1;
                } else {
                    right = mid - 1;
                }
            }

            // Recursive calculation simulation
            int recursiveSum = 0;
            for (int depth = 1; depth <= 10; depth++) {
                recursiveSum += depth * depth;
            }

            // Pattern matching algorithm
            string pattern = "abc";
            string text = "abcdefabcghi";
            vector<int> matches;
            for (int textPos = 0; textPos <= text.length() - pattern.length(); textPos++) {
                bool match = true;
                for (int patPos = 0; patPos < pattern.length(); patPos++) {
                    if (text[textPos + patPos] != pattern[patPos]) {
                        match = false;
                        break;
                    }
                }
                if (match) {
                    matches.push_back(textPos);
                }
            }

            // Graph adjacency list simulation
            vector<vector<int>> adjacencyList(6);
            adjacencyList[0] = {1, 2};
            adjacencyList[1] = {0, 3, 4};
            adjacencyList[2] = {0, 5};
            adjacencyList[3] = {1};
            adjacencyList[4] = {1, 5};
            adjacencyList[5] = {2, 4};

            // Depth-first search simulation
            vector<bool> visited(6, false);
            vector<int> dfsStack;
            dfsStack.push_back(0);
            while (!dfsStack.empty()) {
                int current = dfsStack.back();
                dfsStack.pop_back();
                if (!visited[current]) {
                    visited[current] = true;
                    for (int neighbor : adjacencyList[current]) {
                        if (!visited[neighbor]) {
                            dfsStack.push_back(neighbor);
                        }
                    }
                }
            }

            // Linked list simulation
            struct ListNode {
                int val;
                ListNode* next;
                ListNode(int x) : val(x), next(nullptr) {}
            };
            ListNode* head = new ListNode(1);
            ListNode* current = head;
            for (int listVal = 2; listVal <= 5; listVal++) {
                current->next = new ListNode(listVal);
                current = current->next;
            }

            // Tree traversal simulation
            struct TreeNode {
                int val;
                TreeNode* left;
                TreeNode* right;
                TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
            };
            TreeNode* root = new TreeNode(1);
            root->left = new TreeNode(2);
            root->right = new TreeNode(3);
            root->left->left = new TreeNode(4);
            root->left->right = new TreeNode(5);

            // Dynamic programming - Fibonacci with memoization
            vector<long long> fibMemo(50, -1);
            fibMemo[0] = 0;
            fibMemo[1] = 1;
            for (int fibIndex = 2; fibIndex < 20; fibIndex++) {
                fibMemo[fibIndex] = fibMemo[fibIndex - 1] + fibMemo[fibIndex - 2];
            }
        */

int DoodleBug::getStarvation()
{
    return starvation;
}

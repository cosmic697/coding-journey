typedef struct Node {
    int key;
    struct Node* next;
} Node;

bool containsDuplicate(int* nums, int numsSize) {
    
    int TABLE_SIZE = 100003;  
    
    Node** table = (Node**)calloc(TABLE_SIZE, sizeof(Node*));

    for (int i = 0; i < numsSize; i++) {
        
        int index = nums[i] % TABLE_SIZE;
        if (index < 0)
            index += TABLE_SIZE;

        Node* curr = table[index];

        while (curr) {
            if (curr->key == nums[i]) {
                free(table);
                return true;
            }
            curr = curr->next;
        }

     
        Node* newNode = (Node*)malloc(sizeof(Node));
        newNode->key = nums[i];
        newNode->next = table[index];
        table[index] = newNode;
    }

    free(table);
    return false;
}
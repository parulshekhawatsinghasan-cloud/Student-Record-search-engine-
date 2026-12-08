#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    float marks;
    struct Student *left;
    struct Student *right;
};

typedef struct Student Node;

// Create new node
Node* createNode(int roll, char name[], float marks) {
    Node* newNode = (Node*)malloc(sizeof(Node));

    newNode->roll = roll;
    strcpy(newNode->name, name);
    newNode->marks = marks;

    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Insert Student
Node* insert(Node* root, int roll, char name[], float marks) {

    if(root == NULL)
        return createNode(roll, name, marks);

    if(roll < root->roll)
        root->left = insert(root->left, roll, name, marks);

    else if(roll > root->roll)
        root->right = insert(root->right, roll, name, marks);

    else
        printf("Roll Number already exists!\n");

    return root;
}

// Search Student
Node* search(Node* root, int roll) {

    if(root == NULL || root->roll == roll)
        return root;

    if(roll < root->roll)
        return search(root->left, roll);

    return search(root->right, roll);
}

// Display Records
void inorder(Node* root) {

    if(root != NULL) {
        inorder(root->left);

        printf("\nRoll No : %d", root->roll);
        printf("\nName    : %s", root->name);
        printf("\nMarks   : %.2f\n", root->marks);

        inorder(root->right);
    }
}

// Find minimum value node
Node* minValue(Node* node) {

    Node* current = node;

    while(current && current->left != NULL)
        current = current->left;

    return current;
}

// Delete Student
Node* deleteNode(Node* root, int roll) {

    if(root == NULL)
        return root;

    if(roll < root->roll)
        root->left = deleteNode(root->left, roll);

    else if(roll > root->roll)
        root->right = deleteNode(root->right, roll);

    else {

        if(root->left == NULL) {
            Node* temp = root->right;
            free(root);
            return temp;
        }

        else if(root->right == NULL) {
            Node* temp = root->left;
            free(root);
            return temp;
        }

        Node* temp = minValue(root->right);

        root->roll = temp->roll;
        strcpy(root->name, temp->name);
        root->marks = temp->marks;

        root->right = deleteNode(root->right, temp->roll);
    }

    return root;
}

int main() {

    Node* root = NULL;
    int choice, roll;
    char name[50];
    float marks;

    while(1) {

        printf("\n\n===== STUDENT RECORD SEARCH ENGINE =====");
        printf("\n1. Add Student");
        printf("\n2. Search Student");
        printf("\n3. Display All Records");
        printf("\n4. Delete Student");
        printf("\n5. Exit");
        printf("\nEnter Choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Enter Roll Number: ");
                scanf("%d", &roll);

                printf("Enter Name: ");
                scanf("%s", &name);

                printf("Enter Marks: ");
                scanf("%f", &marks);

                root = insert(root, roll, name, marks);
                printf("Student Added Successfully!");
                break;

            case 2:
            {
                printf("Enter Roll Number to Search: ");
                scanf("%d", &roll);

                Node* found = search(root, roll);

                if(found) {
                    printf("\nStudent Found!");
                    printf("\nRoll No : %d", found->roll);
                    printf("\nName    : %s", found->name);
                    printf("\nMarks   : %.2f", found->marks);
                }
                else {
                    printf("\nStudent Record Not Found!");
                }
                break;
            }

            case 3:
                printf("\nStudent Records:\n");
                inorder(root);
                break;

            case 4:
                printf("Enter Roll Number to Delete: ");
                scanf("%d", &roll);

                root = deleteNode(root, roll);
                printf("Record Deleted Successfully!");
                break;

            case 5:
                printf("Exiting...");
                exit(0);

            default:
                printf("Invalid Choice!");
        }
    }
}

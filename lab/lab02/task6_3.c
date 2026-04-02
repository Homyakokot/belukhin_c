#include <stdio.h>

typedef enum{
    str,
    in
} node_type;
 
typedef union
{
    int int_value;
    char* str_value;
} node_data;
 
typedef struct{
 
    node_type type;
    node_data data;
 
} node;
 
void print_node(node n){
 
    if(n.type == str){
        printf("String: %s\n", n.data.str_value);
    }
    else if(n.type == in){
        printf("Int: %d\n", n.data.int_value);
    }
}
 
int main(void) {
    node n1; 
    n1.type = in; 
    n1.data.int_value=22;
 
    node n2;
    n2.type = str; 
    n2.data.str_value= "Hello World";
     
    print_node(n1);
    print_node(n2);
     
    return 0;
}

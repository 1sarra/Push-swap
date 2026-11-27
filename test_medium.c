
#include "push_swap.h"
#include <stdio.h>

static void print_stack(char *name, t_stack *stack)
{
    printf("%s: ", name);
    while (stack)
    {
        printf("%d ", stack->index);
        stack = stack->next;
    }
    printf("\n");
}

int main(void)
{
    t_data data;

    data.a = new_node(9);
    stack_add_back(&data.a, new_node(2));
    stack_add_back(&data.a, new_node(7));
    stack_add_back(&data.a, new_node(1));
    stack_add_back(&data.a, new_node(8));
    stack_add_back(&data.a, new_node(3));
    stack_add_back(&data.a, new_node(6));
    stack_add_back(&data.a, new_node(4));
    stack_add_back(&data.a, new_node(5));

    data.size_a = 9;
    data.total_size = 9;

    assign_index(data.a);

    printf("Before sorting:\n");
    print_stack("A", data.a);

    medium_sort(&data);

    printf("\nAfter sorting:\n");
    print_stack("A", data.a);
    print_stack("B", data.b);

    free_stack(&data.a);
    free_stack(&data.b);
    return (0);
}

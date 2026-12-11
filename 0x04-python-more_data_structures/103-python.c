#include <Python.h>
#include <string.h>

/**
 * print_python_bytes - prints basic info about Python bytes objects
 * @p: PyObject bytes object
 */
void print_python_bytes(PyObject *p)
{
Py_ssize_t size, limit, i;
char *str;

printf("[.] bytes object info\n");
if (!PyBytes_Check(p))
{
printf("  [ERROR] Invalid Bytes Object\n");
return;
}

size = ((PyVarObject *)p)->ob_size;
str = ((PyBytesObject *)p)->ob_sval;
limit = size >= 10 ? 10 : size + 1;

printf("  size: %ld\n", size);
printf("  trying string: %s\n", str);
printf("  first %ld bytes:", limit);

for (i = 0; i < limit; i++)
printf(" %02x", (unsigned char)str[i]);
printf("\n");
}

/**
 * print_python_list - prints basic info about Python lists
 * @p: PyObject list object
 */
void print_python_list(PyObject *p)
{
Py_ssize_t size, alloc, i;
PyListObject *list;
const char *type;

if (!PyList_Check(p))
return;

list = (PyListObject *)p;
size = ((PyVarObject *)p)->ob_size;
alloc = list->allocated;

printf("[*] Python list info\n");
printf("[*] Size of the Python List = %ld\n", size);
printf("[*] Allocated = %ld\n", alloc);

for (i = 0; i < size; i++)
{
type = list->ob_item[i]->ob_type->tp_name;
printf("Element %ld: %s\n", i, type);
if (strcmp(type, "bytes") == 0)
print_python_bytes(list->ob_item[i]);
}
}

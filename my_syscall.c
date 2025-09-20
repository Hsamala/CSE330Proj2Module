#include <linux/kernel.h>
#include <linux/syscalls.h>
#include <linux/printk.h>

// This is the implementation of your new system call.
// The SYSCALL_DEFINE1 macro is used to create a system call with one argument.
// The name of the syscall is "my_syscall" and the type of its argument is "char *".
SYSCALL_DEFINE1(my_syscall, char __user *, name)
{
    // Add your system call logic here.
    printk(KERN_INFO "This is the new system call Herald Samala implemented.\n");
    return 0; // Return 0 for success
}
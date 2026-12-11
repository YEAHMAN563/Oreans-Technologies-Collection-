[Please, contact us at support@oreans.com to obtain this example source code]

This method avoids the creation of temporary RWX segments, which might not be supported by some Linux distributions or in Linux releases.

The decompression of the Virtual Machine is performed directly within the target application instead of relying on the Code Virtualizer decompression code.

This approach allows the software to maintain compatibility with Linux's security requirements while still efficiently performing the necessary decompression operations.

Please refer to the main.c file to learn how to perform the decompression of all the inserted VMs.
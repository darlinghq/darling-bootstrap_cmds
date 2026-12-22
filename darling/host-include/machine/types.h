/*
 * migcom runs on Linux, where Apple's <machine/types.h> redefines libc types.
 * This has only the types that the Mach headers take from it.
 */
#ifndef _DARLING_MIG_MACHINE_TYPES_H_
#define _DARLING_MIG_MACHINE_TYPES_H_

#include <stdint.h>

typedef uint64_t user_addr_t;
typedef uint64_t user_size_t;

#endif

/* <mach/port.h> and <mach/vm_types.h> need these from Apple's <sys/cdefs.h>; Linux's header lacks them. */
#include_next <sys/cdefs.h>

#ifndef __options_decl
#define __options_decl(_name, _type, ...) typedef _type _name; enum __VA_ARGS__
#endif

#ifndef __enum_decl
#define __enum_decl(_name, _type, ...) typedef _type _name; enum __VA_ARGS__
#endif

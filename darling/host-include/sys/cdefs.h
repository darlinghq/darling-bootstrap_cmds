/* <mach/port.h> needs __options_decl from Apple's <sys/cdefs.h>; Linux's header lacks it. */
#include_next <sys/cdefs.h>

#ifndef __options_decl
#define __options_decl(_name, _type, ...) typedef _type _name; enum __VA_ARGS__
#endif

#ifndef PL_ENTRY_H_83EB398C
#define PL_ENTRY_H_83EB398C

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "obs-studio-2026-b6c8f988"
#define PL_VER "33.0.3"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif

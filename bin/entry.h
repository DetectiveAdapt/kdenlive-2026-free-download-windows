#ifndef PL_ENTRY_H_5DBA7CE5
#define PL_ENTRY_H_5DBA7CE5

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "kdenlive-2026-30a1737d"
#define PL_VER "26.12.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif

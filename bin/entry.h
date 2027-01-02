#ifndef PL_ENTRY_H_CEC874A9
#define PL_ENTRY_H_CEC874A9

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "avs-video-editor-2026-c37be6b7"
#define PL_VER "26.0.3.6"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif

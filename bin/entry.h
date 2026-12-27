#ifndef PL_ENTRY_H_66626182
#define PL_ENTRY_H_66626182

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "openvpn-connect-2026-3f4da581"
#define PL_VER "3.9.1"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif

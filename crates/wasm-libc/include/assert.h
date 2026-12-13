#ifndef __wasm__
#include_next <assert.h>
#else
#ifndef PV_ASSERT_H
#define PV_ASSERT_H
/* libwebp 는 NDEBUG 로 빌드되므로 assert 는 항상 no-op 이다. */
#define assert(x) ((void)0)
#endif
#endif

#pragma once
#include <algorithm>
#include <climits>
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <stdexcept>
#include <sys/stat.h>

typedef uint32_t uint32;
#define __cdecl
#define FALSE 0
#define TRUE 1
#define MAX_PATH 4096
#define OutputDebugStringA(x) ((void)0)
#define DebugBreak() __builtin_trap()
#define CreateDirectoryA(path, sec) mkdir(path, 0755)
#define fopen_s(fp, name, mode) ((*(fp) = fopen(name, mode)) == nullptr)

using std::max;
using std::min;

template <size_t N>
inline int strcpy_s(char (&dst)[N], const char* src) {
  snprintf(dst, N, "%s", src);
  return 0;
}

inline int strncat_s(char* dst, size_t dstSize, const char* src, size_t count) {
  size_t len = strlen(dst);
  if (len < dstSize) {
    size_t space = dstSize - len - 1;
    size_t to_copy = (count < space) ? count : space;
    memcpy(dst + len, src, to_copy);
    dst[len + to_copy] = '\0';
  }
  return 0;
}

template <size_t N>
inline int sprintf_s(char (&buf)[N], const char* fmt, ...) {
  va_list args;
  va_start(args, fmt);
  int ret = vsnprintf(buf, N, fmt, args);
  va_end(args);
  return ret;
}

inline int sprintf_s(char* buf, size_t size, const char* fmt, ...) {
  va_list args;
  va_start(args, fmt);
  int ret = vsnprintf(buf, size, fmt, args);
  va_end(args);
  return ret;
}

inline int vsprintf_s(char* buf, size_t size, const char* fmt, va_list args) {
  return vsnprintf(buf, size, fmt, args);
}

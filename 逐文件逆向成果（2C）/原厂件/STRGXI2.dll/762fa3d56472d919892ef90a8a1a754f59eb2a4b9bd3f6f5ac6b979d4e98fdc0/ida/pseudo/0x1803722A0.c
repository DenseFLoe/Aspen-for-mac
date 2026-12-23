__time64_t __cdecl time64(__time64_t *Time)
{
  __time64_t v2; // rdx
  struct _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (*(_QWORD *)&SystemTimeAsFileTime - 116444736000000000LL) / 0x989680uLL;
  if ( v2 > 0x793406FFFLL )
    v2 = -1;
  if ( Time != nullptr )
    *Time = v2;
  return v2;
}

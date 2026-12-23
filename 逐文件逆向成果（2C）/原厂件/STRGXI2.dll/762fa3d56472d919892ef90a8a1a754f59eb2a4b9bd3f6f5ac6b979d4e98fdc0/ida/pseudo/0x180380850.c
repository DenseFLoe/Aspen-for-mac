clock_t __cdecl clock()
{
  struct _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return (SystemTimeAsFileTime.dwLowDateTime
        + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
        - qword_18054FBD0)
       / 0x2710;
}

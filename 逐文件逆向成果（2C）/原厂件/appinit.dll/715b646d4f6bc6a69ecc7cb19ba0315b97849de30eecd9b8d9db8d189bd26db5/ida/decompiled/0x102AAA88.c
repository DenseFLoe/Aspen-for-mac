// Microsoft VisualC universal runtime
__int64 __cdecl unknown_libname_169(__int64 *a1)
{
  __int64 result; // rax
  struct _FILETIME SystemTimeAsFileTime; // [esp+0h] [ebp-8h] BYREF

  SystemTimeAsFileTime = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(_QWORD *)&SystemTimeAsFileTime - 116444736000000000LL >= 325368000000000000LL )
    result = -1;
  else
    result = (*(_QWORD *)&SystemTimeAsFileTime - 116444736000000000LL) / 10000000;
  if ( a1 != nullptr )
    *a1 = result;
  return result;
}

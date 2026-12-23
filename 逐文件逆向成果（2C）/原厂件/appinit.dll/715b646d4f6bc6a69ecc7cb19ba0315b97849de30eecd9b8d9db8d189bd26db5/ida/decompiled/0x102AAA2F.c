// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
int __cdecl unknown_libname_168(_DWORD *a1)
{
  __int64 v1; // rax
  struct _FILETIME SystemTimeAsFileTime; // [esp+0h] [ebp-8h] BYREF

  SystemTimeAsFileTime = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(_QWORD *)&SystemTimeAsFileTime - 116444736000000000LL >= 21474720000000000LL )
    LODWORD(v1) = -1;
  else
    v1 = (*(_QWORD *)&SystemTimeAsFileTime - 116444736000000000LL) / 10000000;
  if ( a1 != nullptr )
    *a1 = v1;
  return v1;
}

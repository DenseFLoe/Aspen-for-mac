BOOL __cdecl sub_100567BE(SYSTEMTIME *lpSystemTime, LPSYSTEMTIME a2)
{
  FILETIME v3; // [esp+0h] [ebp-10h] BYREF
  struct _FILETIME FileTime; // [esp+8h] [ebp-8h] BYREF

  return SystemTimeToFileTime(lpSystemTime, &FileTime)
      && LocalFileTimeToFileTime(&FileTime, &v3)
      && FileTimeToSystemTime(&v3, a2);
}

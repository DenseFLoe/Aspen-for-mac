_BOOL8 __fastcall sub_18019BD40(const SYSTEMTIME *a1, struct _SYSTEMTIME *a2)
{
  struct _FILETIME FileTime; // [rsp+40h] [rbp+18h] BYREF
  FILETIME v5; // [rsp+48h] [rbp+20h] BYREF

  return SystemTimeToFileTime(a1, &FileTime) && LocalFileTimeToFileTime(&FileTime, &v5) && FileTimeToSystemTime(&v5, a2);
}

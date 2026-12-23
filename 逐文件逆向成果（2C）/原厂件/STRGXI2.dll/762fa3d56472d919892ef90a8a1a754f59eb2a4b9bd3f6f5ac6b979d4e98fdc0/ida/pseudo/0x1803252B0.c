__int64 __fastcall sub_1803252B0(__int64 a1, int a2, __int64 a3)
{
  FILETIME FileTime; // [rsp+58h] [rbp-40h] BYREF
  __int64 v5; // [rsp+60h] [rbp-38h]
  struct _FILETIME LocalFileTime; // [rsp+68h] [rbp-30h] BYREF
  struct _SYSTEMTIME SystemTime; // [rsp+70h] [rbp-28h] BYREF

  v5 = 116444736000000000LL;
  FileTime = (FILETIME)(10000000LL * a2 + 116444736000000000LL);
  FileTimeToLocalFileTime(&FileTime, &LocalFileTime);
  FileTimeToSystemTime(&LocalFileTime, &SystemTime);
  return sub_180326610(
           a3,
           24,
           "%d/%d/%d %.2d:%.2d:%.2d",
           SystemTime.wMonth,
           SystemTime.wDay,
           SystemTime.wYear,
           SystemTime.wHour,
           SystemTime.wMinute,
           SystemTime.wSecond);
}

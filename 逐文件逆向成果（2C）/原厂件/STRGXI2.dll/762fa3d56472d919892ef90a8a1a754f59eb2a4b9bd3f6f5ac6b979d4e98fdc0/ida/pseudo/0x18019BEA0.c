__int64 __fastcall sub_18019BEA0(__time64_t *a1, struct _FILETIME *a2)
{
  unsigned int v3; // ebx
  WORD *v4; // rax
  FILETIME v6; // [rsp+20h] [rbp-40h] BYREF
  __time64_t Time; // [rsp+28h] [rbp-38h] BYREF
  struct _FILETIME FileTime; // [rsp+30h] [rbp-30h] BYREF
  SYSTEMTIME SystemTime; // [rsp+38h] [rbp-28h] BYREF
  SYSTEMTIME v10; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  Time = *a1;
  v10.wYear = 0;
  SystemTime.wYear = 0;
  v10.wMonth = 0u;
  v10.wDayOfWeek = 0u;
  v10.wDay = 0u;
  v10.wHour = 0u;
  v10.wMinute = 0u;
  v10.wSecond = 0u;
  v10.wMilliseconds = 0;
  SystemTime.wMonth = 0u;
  SystemTime.wDayOfWeek = 0u;
  SystemTime.wDay = 0u;
  SystemTime.wHour = 0u;
  SystemTime.wMinute = 0u;
  SystemTime.wSecond = 0u;
  SystemTime.wMilliseconds = 0;
  v4 = (WORD *)j__localtime64_1(&Time);
  SystemTime.wYear = 0u;
  SystemTime.wMonth = 0u;
  SystemTime.wDayOfWeek = 0u;
  SystemTime.wDay = 0u;
  SystemTime.wHour = 0u;
  SystemTime.wMinute = 0u;
  SystemTime.wSecond = 0u;
  SystemTime.wMilliseconds = 0u;
  SystemTime.wSecond = *v4;
  SystemTime.wMinute = v4[2];
  SystemTime.wHour = v4[4];
  SystemTime.wDay = v4[6];
  SystemTime.wDayOfWeek = v4[12];
  SystemTime.wMonth = v4[8] + 1;
  SystemTime.wYear = v4[10] + 1900;
  if ( SystemTimeToFileTime(&SystemTime, &FileTime) && LocalFileTimeToFileTime(&FileTime, &v6) )
    FileTimeToSystemTime(&v6, &v10);
  LOBYTE(v3) = SystemTimeToFileTime(&v10, a2);
  return v3;
}

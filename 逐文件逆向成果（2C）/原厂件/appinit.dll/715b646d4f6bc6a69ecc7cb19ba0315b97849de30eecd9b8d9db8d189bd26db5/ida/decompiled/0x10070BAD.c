int __cdecl sub_10070BAD(int a1, int a2, int a3, __time64_t *Time)
{
  int v4; // ebx
  int v5; // edi
  int v6; // ebp
  __int64 v7; // rax
  struct tm *v9; // eax
  __time64_t v10; // rax

  v4 = unknown_libname_126(a1);
  v5 = unknown_libname_126(a2) - 1;
  v6 = unknown_libname_126(a3);
  v7 = j_unknown_libname_169(Time);
  if ( (HIDWORD(v7) & (unsigned int)v7) == 0xFFFFFFFF )
  {
    sub_100149D8(4, off_10408A94[0], 199, (const char *)3);
    return -1;
  }
  v9 = sub_10014616(Time);
  if ( v9 == nullptr )
  {
    sub_100149D8(4, off_10408A94[0], 207, (const char *)0x30);
    return -1;
  }
  v9->tm_isdst = -1;
  v9->tm_sec = 59;
  v9->tm_min = 59;
  v9->tm_hour = 23;
  v9->tm_mday = v4;
  v9->tm_mon = v5;
  v9->tm_year = v6;
  LODWORD(v10) = sub_100143D0(v9);
  *Time = v10;
  if ( (HIDWORD(v10) & (unsigned int)v10) == 0xFFFFFFFF )
  {
    sub_100149D8(4, off_10408A94[0], 226, (const char *)0x30);
    return -1;
  }
  return 0;
}

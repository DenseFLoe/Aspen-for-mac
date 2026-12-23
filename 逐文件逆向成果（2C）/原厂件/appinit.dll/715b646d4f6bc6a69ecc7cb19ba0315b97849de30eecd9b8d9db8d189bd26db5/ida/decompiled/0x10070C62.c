int __cdecl sub_10070C62(int a1, int a2, int a3, int a4, int a5, __time64_t *Time)
{
  int v6; // ebx
  int v7; // ebp
  int v8; // edi
  __int64 v9; // rax
  struct tm *v11; // eax
  __time64_t v12; // rax
  int v13; // [esp+10h] [ebp-2Ch]
  int v14; // [esp+14h] [ebp-28h]

  v6 = unknown_libname_126(a1);
  v7 = unknown_libname_126(a2);
  v13 = unknown_libname_126(a3);
  v8 = unknown_libname_126(a4) - 1;
  v14 = unknown_libname_126(a5);
  v9 = j_unknown_libname_169(Time);
  if ( (HIDWORD(v9) & (unsigned int)v9) == 0xFFFFFFFF )
  {
    sub_100149D8(4, off_10408A98[0], 275, (const char *)3);
    return -1;
  }
  v11 = sub_10014616(Time);
  if ( v11 == nullptr )
  {
    sub_100149D8(4, off_10408A98[0], 283, (const char *)0x30);
    return -1;
  }
  v11->tm_sec = 0;
  v11->tm_isdst = -1;
  v11->tm_mday = v13;
  v11->tm_min = v6;
  v11->tm_hour = v7;
  v11->tm_mon = v8;
  v11->tm_year = v14;
  LODWORD(v12) = sub_100143D0(v11);
  *Time = v12;
  if ( (HIDWORD(v12) & (unsigned int)v12) == 0xFFFFFFFF )
  {
    sub_100149D8(4, off_10408A98[0], 300, (const char *)0x30);
    return -1;
  }
  return 0;
}

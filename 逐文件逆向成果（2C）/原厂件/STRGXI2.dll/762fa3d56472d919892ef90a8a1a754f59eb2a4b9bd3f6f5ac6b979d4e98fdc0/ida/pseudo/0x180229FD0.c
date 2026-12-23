__int64 __fastcall sub_180229FD0(
        const char *a1,
        const char *a2,
        const char *a3,
        const char *a4,
        char *String,
        __time64_t *Time)
{
  int v9; // r15d
  int v10; // r12d
  int v11; // edi
  int v12; // ebx
  int v13; // esi
  struct tm *v15; // rax
  __time64_t v16; // rax

  v9 = atoi(a1);
  v10 = atoi(a2);
  v11 = atoi(a3);
  v12 = atoi(a4) - 1;
  v13 = atoi(String);
  if ( j__time64_1(Time) == -1 )
  {
    sub_1801AADE0(4u, off_1804EAE28, 275, (char *)3);
    return 0xFFFFFFFFLL;
  }
  else
  {
    v15 = j__localtime64_1(Time);
    if ( v15 != nullptr )
    {
      v15->tm_sec = 0;
      v15->tm_min = v9;
      v15->tm_hour = v10;
      v15->tm_mday = v11;
      v15->tm_mon = v12;
      v15->tm_year = v13;
      v15->tm_isdst = -1;
      v16 = sub_180189C10(&v15->tm_sec);
      *Time = v16;
      if ( v16 == -1 )
      {
        sub_1801AADE0(4u, off_1804EAE28, 300, (char *)0x30);
        return 0xFFFFFFFFLL;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      sub_1801AADE0(4u, off_1804EAE28, 283, (char *)0x30);
      return 0xFFFFFFFFLL;
    }
  }
}

__int64 __fastcall sub_1800AC180(const char *a1, const char *a2, const char *a3, __time64_t *a4)
{
  int v7; // ebp
  int v8; // ebx
  int v9; // edi
  struct tm *v11; // rax
  __int64 v12; // rax

  v7 = atoi(a1);
  v8 = atoi(a2) - 1;
  v9 = atoi(a3);
  if ( j__time64(a4) == -1 )
  {
    sub_180025630(4u, off_1804A3190, 173, (const char *)3);
    return 0xFFFFFFFFLL;
  }
  else
  {
    v11 = j__localtime64(a4);
    if ( v11 != nullptr )
    {
      v11->tm_sec = 59;
      v11->tm_min = 59;
      v11->tm_hour = 23;
      v11->tm_mday = v7;
      v11->tm_mon = v8;
      v11->tm_year = v9;
      v11->tm_isdst = -1;
      v12 = sub_1800251F0(v11);
      *a4 = v12;
      if ( v12 == -1 )
      {
        sub_180025630(4u, off_1804A3190, 200, (const char *)0x30);
        return 0xFFFFFFFFLL;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      sub_180025630(4u, off_1804A3190, 181, (const char *)0x30);
      return 0xFFFFFFFFLL;
    }
  }
}

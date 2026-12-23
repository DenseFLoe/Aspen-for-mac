__int64 __fastcall sub_18005D980(int a1)
{
  __int64 v1; // rbx
  struct tm *v3; // rcx
  _DWORD *v4; // rdx
  int v5; // eax
  int tm_year; // r8d
  int tm_mon; // r8d
  int v8; // eax
  int v9; // eax
  int v10; // r8d
  int v11; // r8d
  int v12; // eax
  __time64_t Time; // [rsp+20h] [rbp-48h] BYREF

  v1 = a1;
  if ( (unsigned int)sub_180025230(&Time) != 0 )
  {
    sub_180025630(4u, off_18049BE90[0], 4278, (const char *)3);
    return 2;
  }
  v3 = j__localtime64(&Time);
  if ( v3 == nullptr )
    return 2;
  v4 = (_DWORD *)qword_1804FC650[v1];
  v5 = v4[28];
  if ( v5 != 600 )
  {
    tm_year = v3->tm_year;
    if ( v5 < tm_year )
      return 1;
    if ( v5 == tm_year )
    {
      tm_mon = v3->tm_mon;
      v8 = v4[27] - 1;
      if ( v8 < tm_mon || v8 == tm_mon && v4[26] < v3->tm_mday )
        return 1;
    }
  }
  v9 = v4[25];
  if ( v9 != 600
    && ((v10 = v3->tm_year, v9 > v10)
     || v9 == v10 && ((v11 = v3->tm_mon, (v12 = v4[24] - 1) > v11) || v12 == v11 && v4[23] > v3->tm_mday)) )
  {
    return 3;
  }
  else
  {
    return 0;
  }
}

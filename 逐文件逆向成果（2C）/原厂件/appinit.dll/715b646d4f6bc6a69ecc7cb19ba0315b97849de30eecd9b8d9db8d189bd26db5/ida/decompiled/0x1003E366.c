int __cdecl sub_1003E366(int a1)
{
  struct tm *v2; // esi
  _DWORD *v3; // edi
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // ebp
  int v8; // ebx
  int tm_year; // eax
  int v10; // eax
  int tm_mday; // eax
  int v12; // ebx
  int v13; // edi
  __time64_t Time; // [esp+0h] [ebp-2Ch] BYREF

  if ( sub_10001000(&Time) != 0 )
  {
    sub_100149D8(4, off_10405C98[0], 4528, (const char *)3);
    return 2;
  }
  else
  {
    v2 = sub_10014616(&Time);
    if ( v2 != nullptr )
    {
      v3 = *(&dword_105134A8 + a1);
      if ( v3[28] != 600
        && ((v4 = v2->tm_year, v3[28] < v4)
         || v3[28] == v4
         && ((v5 = v3[27] - 1) < v2->tm_mon
          || v5 == v2->tm_mon
          && ((v6 = v2->tm_mday, v3[26] < v6)
           || v3[26] == v6
           && (v7 = v3[5019], v8 = v3[5018], !sub_1003E1D6(v8, v7))
           && (v8 < v2->tm_hour || v8 == v2->tm_hour && v7 <= v2->tm_min)))) )
      {
        return 1;
      }
      else if ( v3[25] != 600
             && ((tm_year = v2->tm_year, v3[25] > tm_year)
              || v3[25] == tm_year
              && ((v10 = v3[24] - 1) > v2->tm_mon
               || v10 == v2->tm_mon
               && ((tm_mday = v2->tm_mday, v3[23] > tm_mday)
                || v3[23] == tm_mday
                && (v12 = v3[5017], v13 = v3[5016], !sub_1003E1D6(v13, v12))
                && (v13 > v2->tm_hour || v13 == v2->tm_hour && v12 > v2->tm_min)))) )
      {
        return 3;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return 2;
    }
  }
}

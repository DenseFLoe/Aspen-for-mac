int __cdecl sub_10043CA2(void *Src)
{
  struct tm *v2; // esi
  int v3; // edi
  int v4; // eax
  int v5; // edi
  int tm_hour; // eax
  _DWORD v7[294]; // [esp+0h] [ebp-2B24h] BYREF
  int v8; // [esp+498h] [ebp-268Ch]
  int v9; // [esp+49Ch] [ebp-2688h]
  int v10; // [esp+4A0h] [ebp-2684h]
  int v11; // [esp+4A4h] [ebp-2680h]
  int v12; // [esp+4A8h] [ebp-267Ch]
  int v13; // [esp+4ACh] [ebp-2678h]
  int v14; // [esp+147Ch] [ebp-16A8h]
  int v15; // [esp+1480h] [ebp-16A4h]
  int v16; // [esp+1484h] [ebp-16A0h]
  int v17; // [esp+1488h] [ebp-169Ch]
  __time64_t Time; // [esp+2B1Ch] [ebp-8h] BYREF

  if ( Src == nullptr )
    return 1;
  memmove(v7, Src, 0x2AF8u);
  if ( sub_1003E1D6(v14, v15) && sub_1003E1D6(v16, v17) || sub_1000EE40(v7) == 0 )
  {
    if ( sub_10001000(&Time) != 0 )
    {
      sub_100149D8(4, off_10405C90[0], 1819, (const char *)3);
      return 1;
    }
    v2 = sub_10014616(&Time);
    if ( v2 != nullptr )
    {
      if ( v13 != 2500
        && (v13 - 1900 < v2->tm_year
         || v13 - 1900 == v2->tm_year
         && (v12 < v2->tm_mon
          || v12 == v2->tm_mon
          && (v11 < v2->tm_mday
           || v11 == v2->tm_mday
           && (v3 = v17, !sub_1003E1D6(v16, v17))
           && ((v4 = v2->tm_hour, v16 < v4) || v16 == v4 && v3 <= v2->tm_min)))) )
      {
        return 1;
      }
      else if ( v10 != 2500
             && (v10 - 1900 > v2->tm_year
              || v10 - 1900 == v2->tm_year
              && (v9 > v2->tm_mon
               || v9 == v2->tm_mon
               && (v8 > v2->tm_mday
                || v8 == v2->tm_mday
                && (v5 = v15, !sub_1003E1D6(v14, v15))
                && ((tm_hour = v2->tm_hour, v14 > tm_hour) || v14 == tm_hour && v5 > v2->tm_min)))) )
      {
        return 2;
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
  else
  {
    sub_100149D8(2, off_10405C90[0], 1811, "Time Conversion failure");
    return 2;
  }
}

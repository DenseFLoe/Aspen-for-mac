__int64 __fastcall sub_18010A960(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  unsigned int v8; // eax
  __int64 v9; // rax

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1800284E0(a3) != 0 )
  {
    v6 = sub_1800AA550(a1);
    sub_180081F10(v6, (__int64)&off_18049F1E0, 3, 2, aClockTampering, a3);
    return 3;
  }
  else
  {
    v8 = atoi(a3);
    if ( v8 <= 1 )
    {
      *(_DWORD *)(a2 + 144) = v8;
      return 0;
    }
    else
    {
      v9 = sub_1800AA550(a1);
      sub_180081F10(v9, (__int64)&off_18049F1E0, 15, 2, aClockTampering_0, a3);
      return 15;
    }
  }
}

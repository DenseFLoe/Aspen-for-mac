__int64 __fastcall sub_18020D5E0(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  unsigned int v8; // eax
  __int64 v9; // rax

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v6 = sub_18021CA90(a1);
    sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, aClockTampering_3, a3);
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
      v9 = sub_18021CA90(a1);
      sub_1801EBB00(v9, (__int64)&off_1804E84B0, 15, 2, aClockTampering_4, a3);
      return 15;
    }
  }
}

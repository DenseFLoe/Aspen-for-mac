__int64 __fastcall sub_180212F70(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v6 = sub_18021CA90(a1);
    sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, aConversionTime_1, a3);
    return 3;
  }
  else
  {
    *(_DWORD *)(a2 + 4724) = atoi_0(a3);
    return 0;
  }
}

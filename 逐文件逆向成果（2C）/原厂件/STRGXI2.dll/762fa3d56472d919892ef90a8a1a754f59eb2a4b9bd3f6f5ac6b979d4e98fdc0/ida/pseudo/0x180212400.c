__int64 __fastcall sub_180212400(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  unsigned int v8; // eax
  __int64 v9; // rax

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v6 = sub_18021CA90(a1);
    sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, aLicenseSourceF_0, a3);
    return 3;
  }
  v8 = atoi(a3);
  if ( v8 > 1 )
  {
    v9 = sub_18021CA90(a1);
    sub_1801EBB00(v9, (__int64)&off_1804E84B0, 30, 2, a3);
    return 30;
  }
  *(_DWORD *)(a2 + 5332) = v8;
  return 0;
}

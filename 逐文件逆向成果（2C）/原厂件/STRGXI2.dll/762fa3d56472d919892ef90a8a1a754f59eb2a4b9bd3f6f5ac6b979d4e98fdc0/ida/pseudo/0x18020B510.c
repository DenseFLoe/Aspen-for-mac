__int64 __fastcall sub_18020B510(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  int v8; // ebx
  int v9; // ebp
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rax

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v6 = sub_18021CA90(a1);
    sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, aCombiningLicen_5, a3);
    return 3;
  }
  v8 = atoi(a3);
  if ( (unsigned int)sub_180216480(a1, a2) != 0 )
  {
    v9 = 2;
    v10 = 1;
  }
  else
  {
    v9 = 1;
    v10 = 0;
  }
  if ( v8 >= 0 )
  {
    if ( v8 <= 1 )
    {
      *(_DWORD *)(a2 + 4) = v8;
      return 0;
    }
    if ( v8 == 2 && v10 != 0 )
    {
      *(_DWORD *)(a2 + 4) = 2;
      return 0;
    }
  }
  if ( v8 > v9 )
  {
    v11 = sub_18021CA90(a1);
    sub_1801EBB00(v11, (__int64)&off_1804E84B0, 4, 2, aCombiningLicen_6, a3, v9);
    return 4;
  }
  if ( v8 < 0 )
  {
    v12 = sub_18021CA90(a1);
    sub_1801EBB00(v12, (__int64)&off_1804E84B0, 5, 2, aCombiningLicen_7, a3, 0);
    return 5;
  }
  return 0;
}

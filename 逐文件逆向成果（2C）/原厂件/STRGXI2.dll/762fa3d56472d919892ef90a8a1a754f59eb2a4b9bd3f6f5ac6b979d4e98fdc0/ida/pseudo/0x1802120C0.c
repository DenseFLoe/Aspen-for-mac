__int64 __fastcall sub_1802120C0(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  int v10; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_1801AC080(a3) != 0 )
  {
    v6 = sub_18021CA90(a1);
    sub_1801EBB00(v6, (__int64)&off_1804E84B0, 3, 2, aProductId_1, a3);
    return 3;
  }
  else
  {
    v8 = -1;
    do
      ++v8;
    while ( a3[v8] != 0 );
    if ( v8 > 0xA || j__atoi64_1(a3) > 0x7FFFFFFF )
    {
      v9 = sub_18021CA90(a1);
      v10 = 0x7FFFFFFF;
      sub_1801EBB00(v9, (__int64)&off_1804E84B0, 4, 2, aProductId_2, a3, v10);
      return 4;
    }
    else
    {
      *(_DWORD *)(a2 + 5308) = atoi(a3);
      return 0;
    }
  }
}

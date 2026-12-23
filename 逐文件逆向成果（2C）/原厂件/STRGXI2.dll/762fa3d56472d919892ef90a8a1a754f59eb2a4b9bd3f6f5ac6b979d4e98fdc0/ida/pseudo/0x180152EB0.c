__int64 __fastcall sub_180152EB0(unsigned int a1, __int64 a2, char *a3)
{
  __int64 v6; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rax
  int v10; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( (unsigned int)sub_18014B650(a3) != 0 )
  {
    v6 = sub_18013E400(a1);
    sub_180145D00(v6, (__int64)&off_1804B3C20, 3, 2, aFeatureId, a3);
    return 3;
  }
  else
  {
    v8 = -1;
    do
      ++v8;
    while ( a3[v8] != 0 );
    if ( v8 > 0xA || j__atoi64_0(a3) > 0x7FFFFFFF )
    {
      v9 = sub_18013E400(a1);
      v10 = 0x7FFFFFFF;
      sub_180145D00(v9, (__int64)&off_1804B3C20, 4, 2, aFeatureId_0, a3, v10);
      return 4;
    }
    else
    {
      *(_DWORD *)(a2 + 5312) = atoi(a3);
      return 0;
    }
  }
}

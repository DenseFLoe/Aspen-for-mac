__int64 __fastcall sub_180152C00(unsigned int a1, __int64 a2, const char *a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  int v8; // [rsp+30h] [rbp-18h]

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  v5 = -1;
  do
    ++v5;
  while ( a3[v5] != 0 );
  if ( v5 <= 0x2D )
  {
    strncpy((char *)(a2 + 5260), a3, 0x2Du);
    *(_BYTE *)(a2 + 5305) = 0;
    return 0;
  }
  else
  {
    v6 = sub_18013E400(a1);
    v8 = 45;
    sub_180145D00(v6, (__int64)&off_1804B3C20, 6, 2, aEntitlementId, a3, v8);
    return 6;
  }
}

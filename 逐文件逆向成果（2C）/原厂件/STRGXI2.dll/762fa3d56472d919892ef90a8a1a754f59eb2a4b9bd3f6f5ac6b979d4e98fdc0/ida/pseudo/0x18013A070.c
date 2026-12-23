__int64 __fastcall sub_18013A070(int *a1, void *a2, unsigned int a3)
{
  unsigned int v4; // edi
  int v6; // ecx
  _QWORD Src[4]; // [rsp+20h] [rbp-38h] BYREF

  v4 = a3;
  if ( a1 == nullptr || a2 == nullptr || a3 == 0 )
    return 4294967294LL;
  v6 = *a1;
  memset(Src, 0, sizeof(Src));
  if ( v6 != 1 )
    return 4294967294LL;
  sub_18002EE10((__int64)(a1 + 1), Src);
  if ( v4 > 0x20 )
    v4 = 32;
  if ( v4 != 0 )
    memmove(a2, Src, v4);
  return 0;
}

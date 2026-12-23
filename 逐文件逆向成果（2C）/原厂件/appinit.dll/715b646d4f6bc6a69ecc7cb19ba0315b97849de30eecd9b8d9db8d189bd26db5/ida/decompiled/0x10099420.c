__int16 __stdcall sub_10099420(void *a1)
{
  void *v1; // edi
  __int16 result; // ax
  unsigned int v3; // eax
  int v4; // esi
  unsigned int v5; // edi
  __int16 v6; // ax
  _BYTE v7[4]; // [esp+4h] [ebp-4h] BYREF

  v1 = a1;
  if ( a1 == nullptr )
    return 2;
  v3 = sub_10097470((int)a1);
  v4 = v3 + 24;
  if ( *(_WORD *)(v3 + 24) == 29250 )
  {
    if ( (*(_BYTE *)(v3 + 42) & 8) == 0 )
    {
      sub_10099350(v1, *(_WORD *)(v3 + 26) + 4);
      result = sub_10099350(v1, *(_WORD *)(v4 + 2) + 28);
      if ( result != 0 )
      {
        if ( result == 259 )
          return 274;
        else
          return (unsigned __int8)result;
      }
    }
  }
  else
  {
    sub_10097540(v1, 0, 0x404u);
    v5 = sub_10097470((int)v1) + 24;
    sub_100B77D0(v5, 1000, 3);
    sub_100B7930(v5 + 56, 4);
    *(_WORD *)(v5 + 18) |= 8u;
  }
  if ( (*(_BYTE *)(v4 + 18) & 2) == 0 )
  {
    sub_100B7B00(&a1, v7);
    if ( (_WORD)a1 != 5 )
      sub_100B7810(v4 + 56, 4);
  }
  *(_BYTE *)(v4 + 10) = 0;
  *(_WORD *)(v4 + 48) = 0;
  sub_100A8BC0(v4);
  v6 = *(_WORD *)(v4 + 18) & 0xFFF1 | 4;
  *(_WORD *)(v4 + 6) = 0;
  *(_WORD *)(v4 + 18) = v6;
  sub_100993B0(v4);
  return 0;
}

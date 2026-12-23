int __cdecl sub_100B2BB0(int a1, int a2)
{
  int v2; // edi
  int v3; // esi
  int v4; // esi
  int v5; // eax
  int v6; // eax
  _DWORD DstBuf[10]; // [esp+8h] [ebp-28h] BYREF

  if ( a1 == 0 || a2 == 0 )
    return 3501;
  v2 = 0;
  v3 = a1 + 16;
  do
  {
    memset(DstBuf, 0, sizeof(DstBuf));
    if ( sub_100B3494(*(FILE **)a1, *(_DWORD *)(a1 + 44), v3, 16, v2 == 0, DstBuf) != 0 )
    {
      *(_DWORD *)(28 * v2 + a2 + 8) = 0;
    }
    else
    {
      v4 = 28 * v2;
      *(_DWORD *)(v4 + a2 + 12) = DstBuf[5];
      *(_DWORD *)(v4 + a2 + 16) = DstBuf[6];
      *(_DWORD *)(v4 + a2 + 20) = DstBuf[7];
      v5 = DstBuf[9];
      *(_DWORD *)(v4 + a2 + 8) = 1;
      *(_DWORD *)(v4 + a2 + 28) = v5;
      v6 = sub_100B346E(*(FILE **)a1);
      *(_DWORD *)(v4 + a2 + 32) = (v6 - 80) / (unsigned int)(DstBuf[9] + 40);
      v3 = a1 + 16;
    }
    ++v2;
  }
  while ( v2 < 2 );
  return 0;
}

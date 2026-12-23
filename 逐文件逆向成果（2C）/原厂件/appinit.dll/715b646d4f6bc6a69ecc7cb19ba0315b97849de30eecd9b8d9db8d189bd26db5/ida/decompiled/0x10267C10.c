int __stdcall sub_10267C10(size_t Size, char *a2)
{
  int v2; // edi
  int v3; // edi
  int v4; // edi
  int v5; // eax
  int v6; // esi
  unsigned int v7; // eax
  unsigned int i; // edx
  __int16 v9; // cx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int result; // eax
  _WORD v18[16]; // [esp+8h] [ebp-68h] BYREF
  __int16 v19; // [esp+28h] [ebp-48h]
  _DWORD v20[8]; // [esp+2Ch] [ebp-44h] BYREF
  _DWORD v21[5]; // [esp+4Ch] [ebp-24h] BYREF
  _DWORD v22[3]; // [esp+60h] [ebp-10h] BYREF

  v21[0] = -1773746972;
  v21[1] = -2092503058;
  v21[2] = -1756957836;
  v21[3] = -1102691819;
  v21[4] = -897583252;
  if ( a2 == nullptr )
    return 0;
  if ( dword_104D39F0 == 0 )
  {
    v2 = sub_102645F0();
    v3 = sub_10263DC0() + v2;
    v4 = sub_102667D0() + v3;
    dword_104D39F0 = sub_10266F00() + v4;
  }
  if ( Size < 2 * (dword_104D39F0 + sub_10267160()) + 4 )
    return 0;
  memset(a2, 0, Size);
  v20[0] = -1454727452;
  v20[1] = -750325778;
  v20[2] = -2092502156;
  v20[3] = -1102670101;
  v20[4] = 1691171692;
  v20[5] = 4652897;
  v20[6] = -1103031829;
  v20[7] = -899153082;
  v22[0] = -1637949981;
  v22[1] = -1102647314;
  v22[2] = 190119796;
  memset(v18, 0, sizeof(v18));
  v19 = 0;
  v5 = sub_1026E020();
  sub_1027A650(v5, v18, 16);
  v6 = sub_1026D080(0, a2, v20);
  if ( v18[0] != 0 )
  {
    v7 = sub_1027AFE0(v18);
    for ( i = 0; i < v7; a2[v6] = 0 )
    {
      v9 = v18[i++];
      *(_WORD *)&a2[v6] = v9;
      v6 += 2;
    }
  }
  v10 = sub_1026D080(v6, a2, v22);
  v11 = sub_10267DD0(v10, a2);
  v12 = sub_102688E0(v11, a2);
  v13 = sub_1026B4B0(v12, a2);
  v14 = sub_1026BC30(v13, a2);
  v15 = sub_1026C670(v14, a2);
  v16 = sub_1026D080(v15, a2, v21);
  *(_WORD *)&a2[v16] = 0;
  result = v16 + 2;
  a2[result] = 0;
  return result;
}

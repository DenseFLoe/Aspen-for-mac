int __cdecl sub_100B37E9(_DWORD *a1, int a2, void *a3, unsigned int a4)
{
  int v4; // edi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  unsigned int v10; // ecx
  int v11; // edx
  int v12; // esi
  int i; // ecx
  int v15; // [esp+8h] [ebp-74h] BYREF
  int v16; // [esp+Ch] [ebp-70h]
  int v17; // [esp+10h] [ebp-6Ch]
  int v18; // [esp+14h] [ebp-68h]
  _DWORD v19[4]; // [esp+18h] [ebp-64h] BYREF
  _BYTE Src[16]; // [esp+28h] [ebp-54h] BYREF
  _DWORD v21[17]; // [esp+38h] [ebp-44h] BYREF

  if ( a1 == nullptr || a3 == nullptr || a4 < 0x10 )
    return 3501;
  if ( a2 == 1 )
  {
    v15 = 39273197;
    v16 = -1171181014;
    v17 = -2098956717;
    v18 = -1240156052;
  }
  else
  {
    v15 = -2085397989;
    v16 = -2142610194;
    v17 = -1476055069;
    v18 = 774049012;
  }
  v4 = 0;
  memset(v19, 0, sizeof(v19));
  v19[0] = sub_100B3F16(a1[1]);
  v5 = a1[2];
  if ( v5 != 0 )
  {
    v6 = v5 - 1;
    if ( v6 != 0 )
    {
      v7 = v6 - 1;
      if ( v7 != 0 )
      {
        if ( v7 == 1 )
          v8 = 1976569559;
        else
          v8 = -1258110549;
      }
      else
      {
        v8 = -1848429537;
      }
    }
    else
    {
      v8 = -284025894;
    }
  }
  else
  {
    v8 = 146278954;
  }
  v19[1] = v8 - 1;
  v19[2] = a1[3];
  v19[3] = 1599342629;
  memset(Src, 0, sizeof(Src));
  memset(v21, 0, sizeof(v21));
  if ( dword_10405FFC == nullptr || (v9 = dword_10405FFC(v21), v10 = v21[16], v9 != 0) )
    v10 = 0;
  v11 = -1930118035;
  if ( (v10 & 3) != 0 )
    v10 = v10 - (v10 & 3) + 4;
  while ( v10 < 0x40 && 64 - v10 >= 4 )
  {
    *(_DWORD *)((char *)v21 + v10) = v11++;
    v10 += 4;
  }
  v21[16] = 64;
  do
  {
    v12 = 64 - v4;
    if ( 64 - v4 > 16 )
      v12 = 16;
    for ( i = 0; i < v12; ++i )
      Src[i] ^= *((_BYTE *)v21 + v4 + i);
    sub_100B5C2C(1, (int)&v15, 16, v19, 16, (int)Src, 16);
    v4 += v12;
  }
  while ( v4 < 64 );
  memmove(a3, Src, 0x10u);
  return 0;
}

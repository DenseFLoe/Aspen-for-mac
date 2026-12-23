int __cdecl sub_1004309C(int a1, int *a2, int a3)
{
  _DWORD *v3; // edi
  int v4; // esi
  int v5; // ebp
  int v6; // ecx
  _DWORD *v7; // eax
  int i; // edx
  int result; // eax
  bool v10; // zf
  int v11; // eax
  DWORD *v12; // ebx
  int v13; // ebx
  const char *v14; // eax
  int *v15; // ebp
  int v16; // eax
  const char **v17; // ebx
  char *v18; // ebp
  int v19; // eax
  char *v20; // [esp-Ch] [ebp-608h]
  int v21; // [esp-8h] [ebp-604h]
  int v22; // [esp-4h] [ebp-600h]
  _DWORD *v23; // [esp+10h] [ebp-5ECh]
  int v24; // [esp+14h] [ebp-5E8h] BYREF
  int v25; // [esp+18h] [ebp-5E4h]
  char Src[1504]; // [esp+1Ch] [ebp-5E0h] BYREF

  v3 = *(&dword_105134A8 + a1);
  v4 = 0;
  v5 = 1007;
  if ( (int)v3[1805] < 1007 )
    v5 = v3[1805];
  v6 = 0;
  *a2 = -1;
  v25 = v5;
  if ( v5 > 0 )
  {
    v7 = (char *)*(&dword_105134A8 + a1) + 15372;
    for ( i = v5; i != 0; --i )
      v6 |= *v7++;
  }
  if ( (v6 & 0x80u) != 0 )
    v6 ^= 0x80u;
  if ( v6 != 0 )
  {
    if ( (int)v3[19] >= 11 )
    {
      result = sub_100064C9(v6, Src, nullptr, a3);
      if ( result != 0 )
        return result;
    }
    else
    {
      v24 = 0;
      result = sub_100064C9(16249, Src, &v24, a3);
      if ( result != 0 && result != 147 && result != 151 )
        return result;
      v10 = sub_10005D06((int)Src) == 0;
      v11 = v24;
      if ( v10 )
      {
        v11 = v24 | 4;
        v24 |= 4u;
      }
      if ( v11 == 0 )
        return 151;
    }
  }
  v12 = v3 + 31;
  if ( v3[31] != -1 && *v12 != 0 && sub_10007566((int)Src, *v12) != 0 )
    *v12 = 0xFFFFFFFF;
  v13 = 0;
  if ( v5 <= 0 )
    return 1;
  v14 = (const char *)(v3 + 2813);
  v15 = v3 + 3843;
  v23 = v3 + 2813;
  do
  {
    if ( v13 >= 7 )
    {
      if ( strcmp((const char *)*(v15 - 1007), Default) == 0 )
        goto LABEL_33;
      v22 = a3;
      v21 = *v15;
      v20 = (char *)*(v15 - 1007);
    }
    else
    {
      if ( strcmp(v14, Default) == 0 )
        goto LABEL_33;
      v22 = a3;
      v21 = *v15;
      v20 = (char *)v23;
    }
    if ( (int)v3[30] <= 0 )
      v16 = sub_1000B280(Src, 130, v20, v21, v22);
    else
      v16 = sub_1000B280(Src, 2, v20, v21, v22);
    if ( v16 == 0 )
    {
      *a2 = v13;
      return 0;
    }
LABEL_33:
    ++v13;
    v14 = (char *)v23 + 17;
    ++v15;
    v23 = (_DWORD *)((char *)v23 + 17);
  }
  while ( v13 < v25 );
  if ( v25 <= 0 )
    return 1;
  v17 = (const char **)(v3 + 2836);
  v18 = (char *)(v3 + 2813);
  while ( v4 < 7 )
  {
    if ( strcmp(v18, Default) != 0 )
    {
      v19 = sub_1000762D(Src, 2, v18, (int)v17[1007], v3 + 30, v3 + 31, v3 + 32, v3 + 33, a3);
      goto LABEL_43;
    }
LABEL_44:
    ++v4;
    ++v17;
    v18 += 17;
    if ( v4 >= v25 )
      return 1;
  }
  if ( strcmp(*v17, Default) == 0 )
    goto LABEL_44;
  v19 = sub_1000762D(Src, 2, (char *)*v17, (int)v17[1007], v3 + 30, v3 + 31, v3 + 32, v3 + 33, a3);
LABEL_43:
  if ( v19 != 0 )
    goto LABEL_44;
  *a2 = v4;
  return 0;
}

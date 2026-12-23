int __cdecl sub_1004C938(int a1, char *String2, char *Buffer, int a4, int a5, int *a6)
{
  int v7; // ebp
  int v8; // edi
  int v9; // ecx
  _DWORD *v10; // eax
  int v11; // edx
  int v12; // ebx
  int v13; // eax
  int v14; // esi
  int v15; // edx
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  int v19; // edx
  bool v20; // zf
  _DWORD *v21; // [esp+8h] [ebp-10h]
  int v22; // [esp+Ch] [ebp-Ch]
  char v23[4]; // [esp+10h] [ebp-8h] BYREF
  char v24[4]; // [esp+14h] [ebp-4h] BYREF
  int v25; // [esp+1Ch] [ebp+4h]
  int v26; // [esp+28h] [ebp+10h]
  int v27; // [esp+2Ch] [ebp+14h]

  if ( *(&dword_1054F360 + a1) == nullptr )
  {
    *(&dword_1054F360 + a1) = sub_1004B7F0(a1);
    if ( (int)sub_1004CBFC(a1) < 0 )
      return -2;
  }
  v7 = 104 * a4;
  v8 = 80 * a5;
  v25 = *(_DWORD *)*(&dword_1054F360 + a1);
  v21 = (_DWORD *)(80 * a5 + *(_DWORD *)(v25 + 104 * a4 + 100));
  v9 = v21[19];
  if ( v9 == 0 )
    return -3;
  if ( a4 <= 0 )
    goto LABEL_27;
  v10 = (_DWORD *)(v9 + 104);
  v11 = 1;
  v22 = 1;
  if ( *(_DWORD *)(v9 + 104) != -1 )
  {
    do
    {
      v10 += 26;
      ++v11;
    }
    while ( *v10 != -1 );
    v22 = v11;
  }
  v12 = 1;
  if ( v11 < 1 )
  {
LABEL_27:
    *a6 = 0;
    return 0;
  }
  v13 = 104;
  v27 = 104;
  while ( 1 )
  {
    v14 = 0;
    if ( *(int *)(v13 + v9 + 32) > 0 )
      break;
LABEL_26:
    ++v12;
    v13 += 104;
    v27 = v13;
    if ( v12 > v11 )
      goto LABEL_27;
  }
  v15 = 0;
  v26 = 0;
  while ( 1 )
  {
    v16 = *(_DWORD *)(v13 + v9 + 100);
    if ( *(_DWORD *)(v16 + v15) == 1 )
      break;
    if ( *(_DWORD *)(v16 + v15) == 2 )
    {
      sub_1021FEA0(Buffer, (int)"%lx", (char)v23);
      sub_1021FEA0(
        (char *)(v26 + 8 + *(_DWORD *)(*(_DWORD *)(v8 + *(_DWORD *)(v25 + v7 + 100) + 76) + v27 + 100)),
        (int)"%lx",
        (char)v24);
      if ( *(_DWORD *)v23 == *(_DWORD *)v24 )
      {
        v20 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v8 + *(_DWORD *)(v25 + v7 + 100) + 76) + 104 * v12 + 100)
                        + 80 * v14
                        + 4) == 4;
        goto LABEL_30;
      }
      goto LABEL_23;
    }
LABEL_24:
    ++v14;
    v21 = (_DWORD *)(v8 + *(_DWORD *)(v25 + v7 + 100));
    v9 = v21[19];
    v13 = v27;
    v15 += 80;
    v26 = v15;
    if ( v14 >= *(_DWORD *)(v27 + v9 + 32) )
    {
      v11 = v22;
      goto LABEL_26;
    }
  }
  if ( *v21 != 3 )
    goto LABEL_24;
  v20 = sub_100138F1((_BYTE *)(v15 + v16 + 8)) == 0;
  v17 = *(_DWORD *)(*(_DWORD *)(v8 + *(_DWORD *)(v25 + v7 + 100) + 76) + v27 + 100);
  if ( v20 )
    v18 = strcmp((const char *)(v26 + 8 + v17), String2);
  else
    v18 = _stricmp((const char *)(v26 + 8 + v17), String2);
  if ( v18 != 0 )
  {
LABEL_23:
    v15 = v26;
    goto LABEL_24;
  }
  v19 = *(_DWORD *)(v25 + v7 + 100);
  if ( *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v8 + v19 + 76) + 104 * v12 + 100) + 80 * v14 + 4) != 4 )
    return -1;
  v20 = *(_DWORD *)(v8 + v19 + 4) == 4;
LABEL_30:
  if ( v20 )
  {
    *a6 = v12;
    return 0;
  }
  return -1;
}

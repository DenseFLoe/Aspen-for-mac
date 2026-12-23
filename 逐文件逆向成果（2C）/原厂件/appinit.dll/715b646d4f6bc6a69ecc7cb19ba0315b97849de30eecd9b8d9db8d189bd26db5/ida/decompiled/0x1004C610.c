int __cdecl sub_1004C610(int a1, char *String2, int a3, int a4, int *a5)
{
  int v6; // esi
  int v7; // ebp
  int v8; // ecx
  int v9; // edi
  _DWORD *v10; // eax
  int v11; // edx
  int v12; // eax
  int v13; // ebx
  int v14; // edx
  bool v15; // zf
  int v16; // eax
  int v17; // eax
  int v18; // edx
  int v19; // eax
  int v20; // [esp+Ch] [ebp-4h]
  int v21; // [esp+14h] [ebp+4h]
  int v22; // [esp+1Ch] [ebp+Ch]
  int v23; // [esp+20h] [ebp+10h]

  if ( *(&dword_1054F360 + a1) == nullptr )
  {
    *(&dword_1054F360 + a1) = sub_1004B7F0(a1);
    if ( (int)sub_1004CBFC(a1) < 0 )
      return -2;
  }
  v6 = 80 * a4;
  v7 = 104 * a3;
  v21 = *(_DWORD *)*(&dword_1054F360 + a1);
  v8 = *(_DWORD *)(80 * a4 + *(_DWORD *)(v21 + 104 * a3 + 100) + 76);
  if ( v8 == 0 )
    return -3;
  if ( a3 <= 0 )
    goto LABEL_22;
  v9 = 1;
  v10 = (_DWORD *)(v8 + 104);
  v11 = 1;
  v20 = 1;
  if ( *(_DWORD *)(v8 + 104) != -1 )
  {
    do
    {
      v10 += 26;
      ++v11;
    }
    while ( *v10 != -1 );
    v20 = v11;
  }
  if ( v11 < 1 )
  {
LABEL_22:
    *a5 = 0;
    return 0;
  }
  v12 = 104;
  v23 = 104;
  while ( 1 )
  {
    v13 = 0;
    if ( *(int *)(v12 + v8 + 32) > 0 )
      break;
LABEL_21:
    ++v9;
    v12 += 104;
    v23 = v12;
    if ( v9 > v11 )
      goto LABEL_22;
  }
  v14 = 0;
  v22 = 0;
  while ( 1 )
  {
    v15 = sub_100138F1((_BYTE *)(v14 + *(_DWORD *)(v12 + v8 + 100) + 8)) == 0;
    v16 = *(_DWORD *)(*(_DWORD *)(v6 + *(_DWORD *)(v21 + v7 + 100) + 76) + v23 + 100);
    v17 = v15 ? strcmp(String2, (const char *)(v22 + 8 + v16)) : _stricmp((const char *)(v22 + 8 + v16), String2);
    if ( v17 == 0 )
    {
      v18 = *(_DWORD *)(v21 + v7 + 100);
      if ( *(_DWORD *)(v22 + *(_DWORD *)(*(_DWORD *)(v6 + v18 + 76) + v23 + 100)) == 0 && *(_DWORD *)(v6 + v18) == 3 )
        break;
    }
    v22 += 80;
    v14 = v22;
    v8 = *(_DWORD *)(v6 + *(_DWORD *)(v21 + v7 + 100) + 76);
    v12 = v23;
    if ( ++v13 >= *(_DWORD *)(v23 + v8 + 32) )
    {
      v11 = v20;
      goto LABEL_21;
    }
  }
  v19 = *(_DWORD *)(v21 + v7 + 100);
  if ( *(_DWORD *)(v6 + v19 + 4) == 4
    && *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v6 + v19 + 76) + 104 * v9 + 100) + 80 * v13 + 4) == 4 )
  {
    *a5 = v9;
    return 0;
  }
  return -1;
}

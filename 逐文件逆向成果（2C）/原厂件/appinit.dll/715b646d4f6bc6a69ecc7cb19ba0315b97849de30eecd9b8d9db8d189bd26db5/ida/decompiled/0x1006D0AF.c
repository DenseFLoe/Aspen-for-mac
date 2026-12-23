int __cdecl sub_1006D0AF(_DWORD *a1, int a2, int a3, unsigned __int8 *a4, unsigned __int8 *a5, _DWORD *a6)
{
  _DWORD *v8; // ebx
  int v9; // edx
  unsigned __int8 v10; // al
  int v11; // eax
  unsigned __int8 v12; // al
  int v13; // edx
  int v14; // eax
  int v15; // eax
  char v16; // al
  char v17; // [esp+1Fh] [ebp+17h]
  unsigned __int8 v18; // [esp+1Fh] [ebp+17h]

  if ( a4 == a5 )
    return -4;
  v8 = *(_DWORD **)(a2 + 72);
  if ( a4 + 1 == a5 )
  {
    v9 = a3;
    if ( a3 == 1 )
    {
      v17 = *(_BYTE *)(a2 + 69);
      if ( (unsigned __int8)(v17 - 3) > 2u )
      {
        v10 = *a4;
        if ( *a4 != 0 && v10 != 60 && (v10 != 0xEF && (unsigned __int8)(v10 + 2) > 1u || v17 == 0) )
          goto LABEL_11;
      }
    }
    return -1;
  }
  v12 = a4[1];
  v18 = *a4;
  v13 = v12 | (v18 << 8);
  switch ( v13 )
  {
    case 15360:
      v16 = *(_BYTE *)(a2 + 69);
      v9 = a3;
      if ( v16 != 4 && v16 != 3 )
        goto LABEL_22;
      goto LABEL_21;
    case 61371:
      v9 = a3;
      if ( a3 == 1 )
      {
        v15 = *(char *)(a2 + 69);
        if ( *(_BYTE *)(a2 + 69) == 0 || v15 == 4 || v15 == 5 || v15 == 3 )
          goto LABEL_11;
      }
      if ( a4 + 2 == a5 )
        return -1;
      if ( a4[2] != 0xBF )
      {
LABEL_11:
        v11 = a1[*(char *)(a2 + 69)];
LABEL_23:
        *v8 = v11;
        return (*(int (__cdecl **)(int, unsigned __int8 *, unsigned __int8 *, _DWORD *))(v11 + 4 * v9))(v11, a4, a5, a6);
      }
      *a6 = a4 + 3;
      v14 = a1[2];
      break;
    case 65279:
      if ( *(_BYTE *)(a2 + 69) == 0 )
      {
        v9 = a3;
        if ( a3 == 1 )
          goto LABEL_11;
      }
      *a6 = a4 + 2;
      v14 = a1[4];
      break;
    case 65534:
      if ( *(_BYTE *)(a2 + 69) == 0 )
      {
        v9 = a3;
        if ( a3 == 1 )
          goto LABEL_11;
      }
      *a6 = a4 + 2;
      v14 = a1[5];
      break;
    default:
      v9 = a3;
      if ( v18 == 0 )
      {
        if ( a3 != 1 || *(_BYTE *)(a2 + 69) != 5 )
        {
          v11 = a1[4];
          goto LABEL_23;
        }
        goto LABEL_11;
      }
      if ( v12 != 0 )
        goto LABEL_11;
LABEL_21:
      if ( v9 == 1 )
        goto LABEL_11;
LABEL_22:
      v11 = a1[5];
      goto LABEL_23;
  }
  *v8 = v14;
  return 14;
}

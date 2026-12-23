int __cdecl sub_10032CA0(_DWORD *a1, int a2, int *a3, int a4, int *a5, char a6)
{
  int *v6; // ecx
  int v7; // eax
  _DWORD *v8; // esi
  int v9; // edi
  int *v10; // ebx
  _DWORD *v11; // ebp
  void (__cdecl *v12)(int, int *, int); // eax
  int v13; // ecx
  void (__cdecl *v14)(_DWORD, _DWORD *, int); // ebp
  int v15; // eax
  int result; // eax
  void (__cdecl *v17)(_DWORD); // eax
  int v18; // [esp-Ch] [ebp-24h]
  int v19; // [esp-4h] [ebp-1Ch]
  int v20; // [esp-4h] [ebp-1Ch]
  _DWORD *v21; // [esp+10h] [ebp-8h] BYREF
  _DWORD *v22; // [esp+14h] [ebp-4h]

  v6 = a3;
  v7 = *a3;
  v8 = a1;
  v9 = a2;
  v21 = (_DWORD *)*a3;
  if ( a2 == a1[36] )
  {
    v10 = a1 + 68;
    v11 = a1 + 69;
    a1[68] = v7;
  }
  else
  {
    v10 = (int *)a1[71];
    v11 = v10 + 1;
  }
  *v10 = v7;
  *v6 = 0;
  v22 = v11;
  while ( 1 )
  {
    v15 = (*(int (__cdecl **)(int, _DWORD *, int, _DWORD **))(v9 + 8))(v9, v21, a4, &a1);
    v13 = (int)a1;
    *v11 = a1;
    if ( v15 == -4 )
      break;
    switch ( v15 )
    {
      case -2:
        if ( a6 == 0 )
          return 6;
        goto LABEL_46;
      case -1:
        goto LABEL_28;
      case 0:
        v20 = 4;
LABEL_44:
        *v10 = v13;
        return v20;
      case 6:
        v14 = (void (__cdecl *)(_DWORD, _DWORD *, int))v8[15];
        if ( v14 != nullptr )
        {
          if ( *(_BYTE *)(v9 + 68) != 0 )
          {
            v14(v8[1], v21, v13 - (_DWORD)v21);
            goto LABEL_23;
          }
          while ( 1 )
          {
            v19 = v8[12];
            a2 = v8[11];
            (*(void (__cdecl **)(int, _DWORD **, int, int *, int))(v9 + 56))(v9, &v21, v13, &a2, v19);
            *v22 = a1;
            v14(v8[1], (_DWORD *)v8[11], a2 - v8[11]);
            v13 = (int)a1;
            if ( v21 == a1 )
              break;
            *v10 = (int)v21;
          }
        }
        else if ( v8[20] != 0 )
        {
          sub_1003240B((int)v8, v9, (int)v21, v13);
LABEL_23:
          v13 = (int)a1;
        }
        v11 = v22;
        goto LABEL_25;
      default:
        break;
    }
    if ( v15 != 7 )
    {
      if ( v15 != 40 )
      {
        v20 = 23;
        goto LABEL_44;
      }
      v17 = (void (__cdecl *)(_DWORD))v8[19];
      if ( v17 != nullptr )
      {
        v17(v8[1]);
        goto LABEL_37;
      }
      if ( v8[20] != 0 )
      {
        sub_1003240B((int)v8, v9, (int)v21, v13);
LABEL_37:
        v13 = (int)a1;
      }
      *a3 = v13;
      *a5 = v13;
      result = 0;
      if ( v8[116] == 2 )
        return 35;
      return result;
    }
    v12 = (void (__cdecl *)(int, int *, int))v8[15];
    if ( v12 != nullptr )
    {
      v18 = v8[1];
      LOBYTE(a2) = 10;
      v12(v18, &a2, 1);
LABEL_14:
      v13 = (int)a1;
      goto LABEL_25;
    }
    if ( v8[20] != 0 )
    {
      sub_1003240B((int)v8, v9, (int)v21, v13);
      goto LABEL_14;
    }
LABEL_25:
    v21 = (_DWORD *)v13;
    *v10 = v13;
    if ( v8[116] == 2 )
      return 35;
    if ( v8[116] == 3 )
    {
      *a5 = v13;
      return 0;
    }
  }
LABEL_28:
  if ( a6 == 0 )
    return 20;
LABEL_46:
  *a5 = (int)v21;
  return 0;
}

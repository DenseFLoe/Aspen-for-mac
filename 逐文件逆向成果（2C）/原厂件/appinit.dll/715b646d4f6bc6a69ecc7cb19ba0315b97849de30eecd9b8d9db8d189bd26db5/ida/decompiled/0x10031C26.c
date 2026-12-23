int __cdecl sub_10031C26(_DWORD *a1, int a2, int a3, int a4, int a5, int *a6)
{
  int v6; // ebx
  int *v7; // ebp
  int v9; // edi
  int v10; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // edi
  int v18; // eax
  int v19; // ecx
  bool v20; // zf
  char v21; // al
  int v22; // edx
  int v23; // ecx
  int v24; // [esp-10h] [ebp-28h]
  int v25; // [esp-8h] [ebp-20h]
  int v27; // [esp+10h] [ebp-8h]
  _BYTE v28[4]; // [esp+14h] [ebp-4h] BYREF
  int v29; // [esp+1Ch] [ebp+4h]
  char v30; // [esp+1Ch] [ebp+4h]
  int v31; // [esp+1Ch] [ebp+4h]

  v6 = a2;
  v7 = a6;
  v9 = a4;
  v27 = a1[85];
  while ( 1 )
  {
    v10 = (*(int (__cdecl **)(int, int, int, int *))(v6 + 12))(v6, v9, a5, &a2);
    if ( v10 <= 6 )
      break;
    v12 = v10 - 7;
    if ( v12 == 0 )
      goto LABEL_7;
    v13 = v12 - 2;
    if ( v13 == 0 )
    {
      v30 = (*(int (__cdecl **)(int, int, int))(v6 + 44))(v6, *(_DWORD *)(v6 + 64) + v9, a2 - *(_DWORD *)(v6 + 64));
      if ( v30 != 0 )
      {
        if ( v7[3] == v7[2] && sub_10031698(v7) == 0 )
          return 1;
        *(_BYTE *)v7[3] = v30;
        goto LABEL_13;
      }
      v18 = sub_1003182B(a1 + 106, v6, *(_DWORD *)(v6 + 64) + v9, a2 - *(_DWORD *)(v6 + 64));
      if ( v18 == 0 )
        return 1;
      v19 = sub_10032FF7(v27, v18, 0);
      a1[109] = a1[110];
      v31 = v19;
      if ( v7 == (int *)(v27 + 80) )
      {
        if ( *(_BYTE *)(v27 + 130) != 0 )
          v20 = a1[71] == 0;
        else
          v20 = *(_BYTE *)(v27 + 129) == 0;
        v21 = v20;
LABEL_48:
        if ( v21 != 0 )
        {
          if ( v19 == 0 )
            return 11;
          if ( *(_BYTE *)(v19 + 34) == 0 )
            return 24;
LABEL_53:
          if ( *(_BYTE *)(v19 + 32) != 0 )
          {
            if ( v6 == a1[36] )
              a1[68] = v9;
            return 12;
          }
          if ( *(_DWORD *)(v19 + 28) != 0 )
          {
            if ( v6 == a1[36] )
              a1[68] = v9;
            return 15;
          }
          v22 = *(_DWORD *)(v19 + 4);
          if ( v22 == 0 )
          {
            if ( v6 == a1[36] )
              a1[68] = v9;
            return 16;
          }
          v25 = v22 + *(_DWORD *)(v19 + 8);
          v24 = a3;
          *(_BYTE *)(v19 + 32) = 1;
          v23 = sub_10031C26(a1, a1[56], v24, v22, v25, v7);
          *(_BYTE *)(v31 + 32) = 0;
          if ( v23 != 0 )
            return v23;
          goto LABEL_14;
        }
      }
      else if ( *(_BYTE *)(v27 + 129) == 0 || *(_BYTE *)(v27 + 130) != 0 )
      {
        v21 = 1;
        goto LABEL_48;
      }
      if ( v19 == 0 )
        goto LABEL_14;
      goto LABEL_53;
    }
    v14 = v13 - 1;
    if ( v14 == 0 )
    {
      v15 = (*(int (__cdecl **)(int, int))(v6 + 40))(v6, v9);
      if ( v15 < 0 )
        goto LABEL_67;
      if ( (_BYTE)a3 != 0 || v15 != 32 || v7[3] != v7[4] && *(_BYTE *)(v7[3] - 1) != 32 )
      {
        v16 = sub_1006D003(v15, v28);
        v29 = v16;
        if ( v16 == 0 )
        {
LABEL_67:
          if ( v6 == a1[36] )
            a1[68] = v9;
          return 14;
        }
        v17 = 0;
        if ( v16 > 0 )
        {
          while ( v7[3] != v7[2] || sub_10031698(v7) != 0 )
          {
            *(_BYTE *)v7[3]++ = v28[v17];
            if ( ++v17 >= v29 )
              goto LABEL_14;
          }
          return 1;
        }
      }
      goto LABEL_14;
    }
    if ( v14 != 29 )
      goto LABEL_21;
LABEL_7:
    if ( (_BYTE)a3 != 0 || v7[3] != v7[4] && *(_BYTE *)(v7[3] - 1) != 32 )
    {
      if ( v7[3] == v7[2] && sub_10031698(v7) == 0 )
        return 1;
      *(_BYTE *)v7[3] = 32;
LABEL_13:
      ++v7[3];
    }
LABEL_14:
    v9 = a2;
  }
  if ( v10 == 6 )
  {
    if ( sub_10030FF1(v7, v6, v9, a2) == 0 )
      return 1;
    goto LABEL_14;
  }
  if ( v10 != -4 )
  {
    if ( v10 != -3 )
    {
      if ( v10 == -1 )
      {
        if ( v6 == a1[36] )
          a1[68] = v9;
      }
      else
      {
        if ( v10 != 0 )
        {
LABEL_21:
          if ( v6 == a1[36] )
            a1[68] = v9;
          return 23;
        }
        if ( v6 == a1[36] )
          a1[68] = a2;
      }
      return 4;
    }
    a2 = v9 + *(_DWORD *)(v6 + 64);
    goto LABEL_7;
  }
  return 0;
}

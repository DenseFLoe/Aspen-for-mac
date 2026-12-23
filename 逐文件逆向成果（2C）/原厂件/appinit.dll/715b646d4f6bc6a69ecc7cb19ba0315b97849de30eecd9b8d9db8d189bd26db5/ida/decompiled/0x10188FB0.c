_BYTE *__cdecl sub_10188FB0(_DWORD *a1, int a2, unsigned int *a3)
{
  _BYTE *v3; // edi
  int v5; // esi
  bool v6; // zf
  char v7; // al
  char *v8; // ecx
  unsigned int v9; // edi
  int v10; // ebx
  int v11; // edx
  int v12; // ecx
  char v13; // al
  char *v14; // ecx
  int v15; // [esp-4h] [ebp-28h]
  _BYTE *Block; // [esp+10h] [ebp-14h]
  unsigned int v17; // [esp+14h] [ebp-10h]
  char v18; // [esp+18h] [ebp-Ch]
  char *v19; // [esp+1Ch] [ebp-8h]

  v3 = nullptr;
  if ( sub_101535C0((int)a1) )
  {
    v3 = sub_100F45E0(1);
    if ( v3 != nullptr )
    {
      *v3 = 0;
      *a3 = 1;
      return v3;
    }
    sub_100F7360(3, 142, 65, (int)"crypto\\bn\\bn_intern.c", 33);
    goto LABEL_36;
  }
  if ( (unsigned int)(a2 - 1) > 6 )
  {
    v15 = 43;
    goto LABEL_35;
  }
  v5 = 1 << a2;
  v6 = !sub_10153540((int)a1);
  v7 = 1;
  if ( !v6 )
    v7 = -1;
  v18 = v7;
  if ( *a1 == 0 || a1[1] == 0 )
  {
    v15 = 55;
LABEL_35:
    sub_100F7360(3, 142, 68, (int)"crypto\\bn\\bn_intern.c", v15);
    goto LABEL_36;
  }
  v17 = sub_10153680(a1);
  v8 = (char *)sub_100F45E0(v17 + 1);
  Block = v8;
  if ( v8 == nullptr )
  {
    sub_100F7360(3, 142, 65, (int)"crypto\\bn\\bn_intern.c", 66);
    v3 = nullptr;
LABEL_36:
    sub_100F4610(v3);
    return nullptr;
  }
  v9 = 0;
  v10 = (2 * v5 - 1) & *(_DWORD *)*a1;
  v19 = &v8[-a2];
  v11 = 2 * v5;
  while ( v10 != 0 || v9 + a2 + 1 < v17 )
  {
    LOBYTE(v12) = 0;
    if ( (v10 & 1) != 0 )
    {
      v12 = v10;
      if ( (v10 & v5) != 0 )
      {
        v12 = v10 - v11;
        if ( v9 + a2 + 1 >= v17 )
          v12 = v10 & ((2 * v5 - 1) >> 1);
      }
      if ( v12 <= -v5 || v12 >= v5 || (v12 & 1) == 0 )
      {
        sub_100F7360(3, 142, 68, (int)"crypto\\bn\\bn_intern.c", 101);
        goto LABEL_29;
      }
      v10 -= v12;
      if ( v10 != 0 && v10 != v11 && v10 != v5 )
      {
        sub_100F7360(3, 142, 68, (int)"crypto\\bn\\bn_intern.c", 113);
        goto LABEL_29;
      }
    }
    v13 = v12 * v18;
    v14 = &v19[v9++];
    v14[a2] = v13;
    v10 = v5 * sub_10153500(a1, v9 + a2) + (v10 >> 1);
    v11 = 2 * v5;
    if ( v10 > 2 * v5 )
    {
      sub_100F7360(3, 142, 68, (int)"crypto\\bn\\bn_intern.c", 124);
LABEL_29:
      v3 = Block;
      goto LABEL_36;
    }
  }
  if ( v9 > v17 + 1 )
  {
    sub_100F7360(3, 142, 68, (int)"crypto\\bn\\bn_intern.c", 130);
    goto LABEL_29;
  }
  *a3 = v9;
  return Block;
}

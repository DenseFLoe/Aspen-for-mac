void **__cdecl sub_10187500(void **a1, int a2, int *a3, _DWORD *a4, _DWORD *a5)
{
  int *v5; // esi
  int **v6; // ebp
  int *v7; // edi
  int *v8; // ebx
  void **v9; // eax
  int v10; // esi
  int v11; // esi
  _DWORD *v12; // esi
  int v14; // eax
  int v15; // esi
  int v16; // eax
  int v17; // esi
  int v18; // eax
  int v19; // eax
  int *v20; // ebp
  void **v21; // edi
  int v22; // eax
  int v23; // [esp-10h] [ebp-34h]
  void **Block; // [esp+4h] [ebp-20h]
  int *v25; // [esp+8h] [ebp-1Ch]
  int *v26; // [esp+Ch] [ebp-18h]
  int **v27; // [esp+10h] [ebp-14h]
  int v28; // [esp+14h] [ebp-10h]
  int **v29; // [esp+18h] [ebp-Ch]
  int v30; // [esp+1Ch] [ebp-8h]

  if ( sub_10152FA0((int)a3, 1) || sub_101535C0((int)a3) )
  {
    if ( a5 != nullptr )
      *a5 = 1;
    return nullptr;
  }
  if ( a5 != nullptr )
    *a5 = 0;
  if ( sub_101534D0(a2, 4) != 0 || sub_101534D0((int)a3, 4) != 0 )
    return (void **)sub_101871A0(a1, a2, a3, a4);
  sub_10163F60(a4);
  v5 = (int *)sub_10163E60(a4);
  v25 = v5;
  v6 = (int **)sub_10163E60(a4);
  v7 = (int *)sub_10163E60(a4);
  v26 = (int *)sub_10163E60(a4);
  v28 = sub_10163E60(a4);
  v8 = (int *)sub_10163E60(a4);
  v29 = (int **)sub_10163E60(a4);
  v9 = a1;
  if ( v29 == nullptr )
  {
    v12 = a4;
    v9 = nullptr;
    goto LABEL_35;
  }
  if ( a1 == nullptr )
    v9 = (void **)sub_10153640();
  Block = v9;
  if ( v9 == nullptr )
  {
    v12 = a4;
    goto LABEL_35;
  }
  sub_101538B0((int)v7, 1);
  sub_101538B0((int)v8, 0);
  if ( sub_10153360((int)v6, a2) == 0
    || sub_10153360((int)v5, (int)a3) == 0
    || ((v5[3] = 0, v6[3] != nullptr) || sub_10153910(v6, v5) >= 0)
    && sub_101858A0((int)v6, (int)v6, (int)v5, (int)a4) == 0 )
  {
LABEL_33:
    v12 = a4;
    goto LABEL_34;
  }
  v30 = -1;
  if ( sub_10153550((int)a3) && sub_10153680(a3) <= 2048 )
  {
    if ( sub_101535C0((int)v6) )
      goto LABEL_80;
    while ( 1 )
    {
      v10 = 0;
      if ( sub_10153500(v6, 0) == 0 )
        break;
LABEL_26:
      v11 = 0;
      if ( sub_10153500(v25, 0) == 0 )
      {
        while ( 1 )
        {
          ++v11;
          if ( sub_10153550((int)v8) && sub_10187C50(v8, v8, a3) == 0 )
            goto LABEL_33;
          if ( sub_1015CA20(v8, v8) == 0 )
            goto LABEL_33;
          if ( sub_10153500(v25, v11) != 0 )
          {
            if ( v11 <= 0 )
              break;
            v23 = v11;
            v5 = v25;
            if ( sub_1015C8A0((int)v25, v25, v23) != 0 )
              goto LABEL_39;
            goto LABEL_33;
          }
        }
      }
      v5 = v25;
LABEL_39:
      if ( sub_10153910(v6, v5) < 0 )
      {
        if ( sub_10187C50(v8, v8, v7) == 0 )
          goto LABEL_33;
        v14 = sub_10187D00(v5, v5, v6);
      }
      else
      {
        if ( sub_10187C50(v7, v7, v8) == 0 )
          goto LABEL_33;
        v14 = sub_10187D00(v6, v6, v5);
      }
      if ( v14 == 0 )
        goto LABEL_33;
      if ( sub_101535C0((int)v6) )
        goto LABEL_80;
    }
    while ( 1 )
    {
      ++v10;
      if ( sub_10153550((int)v7) && sub_10187C50(v7, v7, a3) == 0 )
        goto LABEL_33;
      if ( sub_1015CA20(v7, v7) == 0 )
        goto LABEL_33;
      if ( sub_10153500(v6, v10) != 0 )
      {
        if ( v10 > 0 && sub_1015C8A0((int)v6, v6, v10) == 0 )
          goto LABEL_33;
        goto LABEL_26;
      }
    }
  }
  if ( sub_101535C0((int)v6) )
    goto LABEL_80;
  do
  {
    v15 = sub_10153680(v6);
    if ( sub_10153680(v25) == v15 )
    {
      if ( sub_101538B0((int)v26, 1) == 0 )
        goto LABEL_33;
      goto LABEL_50;
    }
    v17 = sub_10153680(v6) + 1;
    if ( sub_10153680(v25) == v17 )
    {
      if ( sub_1015C810(v29, v6) == 0 )
        goto LABEL_33;
      if ( sub_10153910(v25, (int *)v29) >= 0 )
      {
        if ( sub_10187BC0(v28, v25, v29) == 0 || sub_10187B30(v26, v29, v6) == 0 )
          goto LABEL_33;
        if ( sub_10153910(v25, v26) >= 0 )
        {
          if ( sub_101538B0((int)v26, 3) == 0 )
            goto LABEL_33;
          v16 = sub_10187BC0(v28, v28, v6);
        }
        else
        {
          v16 = sub_101538B0((int)v26, 2);
        }
        goto LABEL_62;
      }
      if ( sub_101538B0((int)v26, 1) == 0 )
        goto LABEL_33;
LABEL_50:
      v16 = sub_10187BC0(v28, v25, v6);
LABEL_62:
      if ( v16 == 0 )
        goto LABEL_33;
      goto LABEL_65;
    }
    v12 = a4;
    if ( sub_10188B50(v26, v28, v25, v6, a4) == 0 )
      goto LABEL_34;
LABEL_65:
    v5 = (int *)v6;
    v6 = (int **)v28;
    v27 = (int **)v25;
    v25 = v5;
    if ( sub_10153570((int)v26) )
    {
      v18 = sub_10187B30(v27, v7, v8);
    }
    else
    {
      if ( sub_10153590((int)v26, 2) != 0 )
      {
        v19 = sub_1015C810(v27, (int **)v7);
      }
      else if ( sub_10153590((int)v26, 4) != 0 )
      {
        v19 = sub_1015C7C0(v27, (int)v7, 2);
      }
      else if ( v26[1] == 1 )
      {
        if ( sub_10153360((int)v27, (int)v7) == 0 )
          goto LABEL_33;
        v19 = sub_1015C680(v27, *(_DWORD *)*v26);
      }
      else
      {
        v19 = sub_10187DD0(v27, v26, v7, a4);
      }
      if ( v19 == 0 )
        goto LABEL_33;
      v18 = sub_10187B30(v27, v27, v8);
    }
    if ( v18 == 0 )
      goto LABEL_33;
    v28 = (int)v8;
    v8 = v7;
    v7 = (int *)v27;
    v30 = -v30;
  }
  while ( !sub_101535C0((int)v6) );
  if ( v30 >= 0 )
  {
    v20 = a3;
    goto LABEL_83;
  }
LABEL_80:
  v20 = a3;
  if ( sub_10187BC0(v8, a3, v8) == 0 )
    goto LABEL_33;
LABEL_83:
  if ( sub_10153570((int)v5) )
  {
    if ( v8[3] != 0 || sub_10153910(v8, v20) >= 0 )
    {
      v12 = a4;
      v21 = Block;
      v22 = sub_101858A0((int)Block, (int)v8, (int)v20, (int)a4);
    }
    else
    {
      v21 = Block;
      v22 = sub_10153360((int)Block, (int)v8);
      v12 = a4;
    }
    if ( v22 != 0 )
    {
      sub_10163DE0(v12);
      return v21;
    }
  }
  else
  {
    v12 = a4;
    if ( a5 != nullptr )
      *a5 = 1;
  }
LABEL_34:
  v9 = Block;
LABEL_35:
  if ( a1 == nullptr )
    sub_10153470(v9);
  sub_10163DE0(v12);
  return nullptr;
}

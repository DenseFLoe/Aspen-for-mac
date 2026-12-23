void **__cdecl sub_101AE2C0(void **Block, _DWORD *a2, int *a3, _DWORD *a4)
{
  void **v4; // edi
  _DWORD *v5; // ebp
  int **v6; // esi
  int v7; // edi
  _DWORD *v8; // edi
  int v9; // eax
  void **v10; // esi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int (__cdecl *v14)(int, _DWORD *, int *); // eax
  int v15; // eax
  int v17; // ebp
  int v18; // edi
  BOOL v19; // eax
  int v20; // eax
  void **v21; // [esp+10h] [ebp-1Ch]
  _DWORD *v22; // [esp+14h] [ebp-18h]
  int v23; // [esp+18h] [ebp-14h]
  int **v24; // [esp+1Ch] [ebp-10h]
  int v25; // [esp+20h] [ebp-Ch]
  int *v26; // [esp+24h] [ebp-8h]
  int v27; // [esp+28h] [ebp-4h]

  v4 = Block;
  v21 = Block;
  v5 = a4;
  if ( !sub_10153550((int)a3) || sub_10152FA0((int)a3, 1) )
  {
    if ( !sub_10152FA0((int)a3, 2) )
    {
      sub_100F7360(3, 121, 112, (int)"crypto\\bn\\bn_sqrt.c", 41);
      return nullptr;
    }
    if ( Block == nullptr )
    {
      v4 = (void **)sub_10153640();
      if ( v4 == nullptr )
        goto LABEL_46;
    }
    v20 = sub_10153500(a2, 0);
    if ( sub_101538B0((int)v4, v20) == 0 )
    {
      if ( v4 != Block )
        goto LABEL_93;
      return nullptr;
    }
    return v4;
  }
  if ( sub_101535C0((int)a2) || sub_10153570((int)a2) )
  {
    if ( Block == nullptr )
    {
      v4 = (void **)sub_10153640();
      if ( v4 == nullptr )
        goto LABEL_46;
    }
    v19 = sub_10153570((int)a2);
    if ( sub_101538B0((int)v4, v19) == 0 )
    {
      if ( v4 != Block )
      {
LABEL_93:
        sub_10153470(v4);
        return nullptr;
      }
      return nullptr;
    }
    return v4;
  }
  sub_10163F60(a4);
  v24 = (int **)sub_10163E60(a4);
  v25 = sub_10163E60(a4);
  v26 = (int *)sub_10163E60(a4);
  v6 = (int **)sub_10163E60(a4);
  v23 = sub_10163E60(a4);
  v22 = (_DWORD *)sub_10163E60(a4);
  if ( v22 == nullptr || Block == nullptr && (v21 = (void **)sub_10153640()) == nullptr )
  {
LABEL_46:
    v10 = nullptr;
    goto LABEL_47;
  }
  if ( sub_101858A0((int)v24, (int)a2, (int)a3, (int)a4) == 0 )
    goto LABEL_42;
  v7 = 1;
  if ( sub_10153500(a3, 1) == 0 )
  {
    do
      ++v7;
    while ( sub_10153500(a3, v7) == 0 );
    if ( v7 != 1 )
    {
      if ( v7 == 2 )
      {
        if ( sub_101856A0(v6, v24, a3) == 0 )
          goto LABEL_42;
        if ( sub_1015C8A0((int)v26, a3, 3) == 0 )
          goto LABEL_42;
        v26[3] = 0;
        if ( sub_10185C40(v25, (int)v6, (int)v26, (int)a3, (int)a4) == 0 )
          goto LABEL_42;
        if ( sub_10185820((int)v22, v25, (int)a3, (int)a4) == 0 )
          goto LABEL_42;
        if ( sub_101857A0((int)v6, (int)v6, (int)v22, (int)a3, a4) == 0 )
          goto LABEL_42;
        if ( sub_1015C6F0((int *)v6, 1u) == 0 )
          goto LABEL_42;
        v8 = (_DWORD *)v23;
        if ( sub_101857A0(v23, (int)v24, v25, (int)a3, a4) == 0 )
          goto LABEL_42;
        v9 = sub_101857A0(v23, v23, (int)v6, (int)a3, a4);
        v10 = v21;
        if ( v9 != 0 )
          goto LABEL_21;
LABEL_43:
        if ( v10 != Block )
          sub_101531D0(v10);
        v5 = a4;
        goto LABEL_46;
      }
      if ( sub_10153360((int)v26, (int)a3) == 0 )
        goto LABEL_42;
      v26[3] = 0;
      v11 = 2;
      v27 = 2;
      while ( 1 )
      {
        if ( v11 < 22 )
        {
          v12 = sub_101538B0((int)v22, v11);
          goto LABEL_34;
        }
        v13 = sub_10153680(a3);
        if ( sub_101643F0((int)v22, v13, 0, 0) == 0 )
          goto LABEL_42;
        if ( sub_10153910(v22, a3) >= 0 )
        {
          v14 = sub_10187BC0;
          if ( a3[3] != 0 )
            v14 = sub_10187B30;
          if ( v14((int)v22, v22, a3) == 0 )
            goto LABEL_42;
        }
        if ( sub_101535C0((int)v22) )
        {
          v12 = sub_101538B0((int)v22, v27);
LABEL_34:
          if ( v12 == 0 )
            goto LABEL_42;
        }
        v15 = sub_101AE050((int)v22, (int)v26, a4);
        if ( v15 < -1 )
          goto LABEL_42;
        if ( v15 == 0 )
        {
          sub_100F7360(3, 121, 112, (int)"crypto\\bn\\bn_sqrt.c", 199);
          goto LABEL_42;
        }
        if ( v15 != 1 )
          break;
        v11 = v27 + 1;
        v27 = v11;
        if ( v11 >= 82 )
          goto LABEL_41;
      }
      if ( v15 != -1 )
      {
LABEL_41:
        sub_100F7360(3, 121, 113, (int)"crypto\\bn\\bn_sqrt.c", 211);
        goto LABEL_42;
      }
      if ( sub_1015C8A0((int)v26, v26, v7) == 0 || sub_10185C40((int)v22, (int)v22, (int)v26, (int)a3, (int)a4) == 0 )
        goto LABEL_42;
      if ( sub_10153570((int)v22) )
      {
        sub_100F7360(3, 121, 112, (int)"crypto\\bn\\bn_sqrt.c", 226);
        goto LABEL_42;
      }
      if ( sub_1015CA20((int *)v6, v26) == 0 )
        goto LABEL_42;
      if ( sub_101535C0((int)v6) )
      {
        if ( sub_101858A0((int)v6, (int)v24, (int)a3, (int)a4) == 0 )
          goto LABEL_42;
        if ( sub_101535C0((int)v6) )
          goto LABEL_56;
        if ( sub_101538B0(v23, 1) == 0 )
          goto LABEL_42;
      }
      else
      {
        if ( sub_10185C40(v23, (int)v24, (int)v6, (int)a3, (int)a4) == 0 )
          goto LABEL_42;
        if ( sub_101535C0(v23) )
        {
LABEL_56:
          sub_101538B0((int)v21, 0);
          sub_10163DE0(a4);
          return v21;
        }
      }
      if ( sub_10185820(v25, v23, (int)a3, (int)a4) == 0
        || sub_101857A0(v25, v25, (int)v24, (int)a3, a4) == 0
        || sub_101857A0(v23, v23, (int)v24, (int)a3, a4) == 0 )
      {
LABEL_42:
        v10 = v21;
        goto LABEL_43;
      }
      if ( !sub_10153570(v25) )
      {
        while ( 1 )
        {
          v17 = 1;
          if ( sub_10185820((int)v6, v25, (int)a3, (int)a4) == 0 )
            goto LABEL_42;
          if ( !sub_10153570((int)v6) )
          {
            while ( ++v17 != v7 )
            {
              if ( sub_101857A0((int)v6, (int)v6, (int)v6, (int)a3, a4) == 0 )
                goto LABEL_42;
              if ( sub_10153570((int)v6) )
                goto LABEL_70;
            }
            sub_100F7360(3, 121, 111, (int)"crypto\\bn\\bn_sqrt.c", 310);
            goto LABEL_42;
          }
LABEL_70:
          if ( sub_10153360((int)v6, (int)v22) == 0 )
            goto LABEL_42;
          v18 = v7 - v17 - 1;
          if ( v18 > 0 )
          {
            while ( sub_10185820((int)v6, (int)v6, (int)a3, (int)a4) != 0 )
            {
              if ( --v18 <= 0 )
                goto LABEL_74;
            }
            goto LABEL_42;
          }
LABEL_74:
          if ( sub_101857A0((int)v22, (int)v6, (int)v6, (int)a3, a4) == 0
            || sub_101857A0(v23, v23, (int)v6, (int)a3, a4) == 0
            || sub_101857A0(v25, v25, (int)v22, (int)a3, a4) == 0 )
          {
            goto LABEL_42;
          }
          v7 = v17;
          if ( sub_10153570(v25) )
          {
            v5 = a4;
            break;
          }
        }
      }
      v8 = (_DWORD *)v23;
      v10 = v21;
LABEL_21:
      if ( sub_10153360((int)v10, (int)v8) == 0 )
        goto LABEL_43;
LABEL_86:
      if ( sub_10185820((int)v8, (int)v10, (int)a3, (int)v5) == 0 )
        goto LABEL_43;
      if ( sub_10153220(v8, v24) != 0 )
      {
        sub_100F7360(3, 121, 111, (int)"crypto\\bn\\bn_sqrt.c", 344);
        goto LABEL_43;
      }
LABEL_47:
      sub_10163DE0(v5);
      return v10;
    }
  }
  if ( sub_1015C8A0((int)v26, a3, 2) == 0 )
    goto LABEL_42;
  v26[3] = 0;
  if ( sub_1015C480(v26, 1) == 0 )
    goto LABEL_42;
  v10 = v21;
  if ( sub_10185C40((int)v21, (int)v24, (int)v26, (int)a3, (int)a4) != 0 )
  {
    v8 = (_DWORD *)v23;
    goto LABEL_86;
  }
  goto LABEL_43;
}

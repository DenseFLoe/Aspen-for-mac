int __cdecl sub_10186650(_DWORD *a1, unsigned int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, int a6)
{
  void **v6; // edi
  int v8; // ebp
  _DWORD *v9; // esi
  int v10; // ebx
  unsigned int *v11; // eax
  bool v12; // sf
  unsigned int v13; // edi
  int v14; // ecx
  int v15; // ebx
  _DWORD *v16; // ebx
  unsigned int v17; // ebx
  _DWORD *v18; // ebx
  int v19; // eax
  int v20; // [esp-8h] [ebp-2Ch]
  int v21; // [esp-8h] [ebp-2Ch]
  int v22; // [esp-8h] [ebp-2Ch]
  int v23; // [esp+Ch] [ebp-18h]
  int v24; // [esp+10h] [ebp-14h]
  _DWORD *v25; // [esp+14h] [ebp-10h]
  unsigned int v26; // [esp+18h] [ebp-Ch]
  int v27; // [esp+1Ch] [ebp-8h]
  int v28; // [esp+1Ch] [ebp-8h]
  int v29; // [esp+20h] [ebp-4h]

  v6 = nullptr;
  v29 = 0;
  if ( sub_101534D0((int)a3, 4) != 0 || sub_101534D0((int)a4, 4) != 0 )
  {
    sub_100F7360(3, 117, 66, (int)"crypto\\bn\\bn_exp.c", 1158);
    return 0;
  }
  if ( !sub_10153550((int)a4) )
  {
    sub_100F7360(3, 117, 102, (int)"crypto\\bn\\bn_exp.c", 1166);
    return 0;
  }
  if ( a4[1] == 1 )
  {
    v8 = a2 % *(_DWORD *)*a4;
    v26 = v8;
  }
  else
  {
    v8 = a2;
    v26 = a2;
  }
  v27 = sub_10153680(a3);
  if ( v27 != 0 )
  {
    if ( v8 == 0 )
      goto LABEL_10;
    sub_10163F60(a5);
    v9 = (_DWORD *)sub_10163E60(a5);
    v10 = sub_10163E60(a5);
    v25 = (_DWORD *)v10;
    if ( v10 == 0 )
    {
LABEL_58:
      if ( a6 != 0 )
      {
LABEL_60:
        sub_10163DE0(a5);
        return v29;
      }
LABEL_59:
      sub_101816E0(v6);
      goto LABEL_60;
    }
    if ( a6 != 0 )
    {
      v23 = a6;
    }
    else
    {
      v11 = sub_10181730();
      v6 = (void **)v11;
      v23 = (int)v11;
      if ( v11 == nullptr || sub_101817B0(v11, a4, a5) == 0 )
        goto LABEL_59;
    }
    v12 = v27 - 2 < 0;
    v28 = v27 - 2;
    v13 = v26;
    v14 = 1;
    v24 = 1;
    if ( !v12 )
    {
      do
      {
        v15 = v13 * v13;
        if ( v13 * v13 / v13 != v13 )
        {
          v20 = v13;
          if ( v14 != 0 )
          {
            v6 = (void **)v23;
            if ( sub_101538B0((int)v9, v20) == 0 || sub_101538F0((int)v9, (int)v9, v23, (int)a5) == 0 )
              goto LABEL_58;
            v14 = 0;
            v24 = 0;
          }
          else
          {
            if ( sub_1015C680(v9, v13) == 0 )
              goto LABEL_57;
            v16 = v25;
            if ( sub_10188B50(0, v25, v9, a4, a5) == 0 )
              goto LABEL_57;
            v14 = v24;
            v25 = v9;
            v9 = v16;
          }
          v15 = 1;
        }
        v13 = v15;
        if ( v14 == 0 && sub_10181AD0(v9, (int)v9, (int)v9, v23, (int)a5) == 0 )
          goto LABEL_57;
        if ( sub_10153500(a3, v28) != 0 )
        {
          v17 = v26 * v15;
          if ( v17 / v26 != v13 )
          {
            v21 = v13;
            if ( v24 != 0 )
            {
              v6 = (void **)v23;
              if ( sub_101538B0((int)v9, v21) == 0 || sub_101538F0((int)v9, (int)v9, v23, (int)a5) == 0 )
                goto LABEL_58;
              v24 = 0;
            }
            else
            {
              if ( sub_1015C680(v9, v13) == 0 )
                goto LABEL_57;
              v18 = v25;
              if ( sub_10188B50(0, v25, v9, a4, a5) == 0 )
                goto LABEL_57;
              v25 = v9;
              v9 = v18;
            }
            v17 = v26;
          }
          v13 = v17;
        }
        v12 = --v28 < 0;
        v14 = v24;
      }
      while ( !v12 );
      v10 = (int)v25;
    }
    if ( v13 == 1 )
    {
      if ( v14 != 0 )
      {
        v19 = sub_101538B0((int)a1, 1);
        v6 = (void **)v23;
        goto LABEL_55;
      }
      v6 = (void **)v23;
    }
    else
    {
      v22 = v13;
      if ( v14 != 0 )
      {
        v6 = (void **)v23;
        if ( sub_101538B0((int)v9, v22) == 0 || sub_101538F0((int)v9, (int)v9, v23, (int)a5) == 0 )
          goto LABEL_58;
      }
      else
      {
        if ( sub_1015C680(v9, v13) == 0 )
        {
LABEL_57:
          v6 = (void **)v23;
          goto LABEL_58;
        }
        v6 = (void **)v23;
        if ( sub_10188B50(0, v10, v9, a4, a5) == 0 )
          goto LABEL_58;
        v9 = (_DWORD *)v10;
      }
    }
    v19 = sub_10181A70(a1, (int)v9, (int)v6, a5);
LABEL_55:
    if ( v19 != 0 )
      v29 = 1;
    goto LABEL_58;
  }
  if ( sub_10152FA0((int)a4, 1) )
  {
LABEL_10:
    sub_101538B0((int)a1, 0);
    return 1;
  }
  return sub_101538B0((int)a1, 1);
}

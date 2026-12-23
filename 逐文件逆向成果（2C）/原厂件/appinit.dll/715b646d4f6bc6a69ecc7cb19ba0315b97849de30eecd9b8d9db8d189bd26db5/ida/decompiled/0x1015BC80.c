int __cdecl sub_1015BC80(int *a1, int a2, _DWORD *a3, _DWORD *a4, int a5, int a6)
{
  int *v6; // esi
  _DWORD *v7; // eax
  int v8; // ebp
  int v10; // esi
  _DWORD *v11; // eax
  _DWORD *v12; // eax
  _DWORD *v13; // eax
  int v15; // [esp+4h] [ebp-14h]
  _DWORD v16[4]; // [esp+8h] [ebp-10h] BYREF

  v15 = 0;
  sub_10148030(dword_1054E134);
  v6 = a1;
  if ( *a1 != 0 )
  {
LABEL_4:
    v8 = a5;
    if ( a5 == 0 )
    {
LABEL_20:
      v15 = 1;
      goto LABEL_21;
    }
    while ( 1 )
    {
      v16[0] = *a4;
      --v8;
      v10 = sub_101548E0(*v6, (int)v16);
      if ( v10 == 0 )
      {
        v11 = sub_100F45E0(16);
        v10 = (int)v11;
        if ( v11 == nullptr )
          goto LABEL_21;
        v11[3] = 1;
        *v11 = *a4;
        v12 = sub_10147B00();
        *(_DWORD *)(v10 + 4) = v12;
        if ( v12 == nullptr )
        {
          sub_100F4610((void *)v10);
          goto LABEL_21;
        }
        *(_DWORD *)(v10 + 8) = 0;
        sub_101547B0((_DWORD *)*a1, v10);
        if ( sub_101548E0(*a1, (int)v16) != v10 )
        {
          sub_10147A00(*(void ***)(v10 + 4));
          sub_100F4610((void *)v10);
          goto LABEL_21;
        }
      }
      sub_10147980(*(int **)(v10 + 4), (int)a3);
      if ( sub_10147C10(*(int **)(v10 + 4), (int)a3) == 0 )
        goto LABEL_21;
      *(_DWORD *)(v10 + 12) = 0;
      if ( a6 != 0 )
      {
        if ( sub_10142930(a3) == 0 )
        {
          sub_100F7360(38, 184, 109, (int)"crypto\\engine\\eng_table.c", 130);
          goto LABEL_21;
        }
        v13 = *(_DWORD **)(v10 + 8);
        if ( v13 != nullptr )
          sub_101428B0(v13, 0);
        *(_DWORD *)(v10 + 8) = a3;
        *(_DWORD *)(v10 + 12) = 1;
      }
      ++a4;
      if ( v8 == 0 )
        goto LABEL_20;
      v6 = a1;
    }
  }
  v7 = sub_10154840(sub_100F5B70, (int (__cdecl *)(const char *, const char *))sub_1015BBE0);
  if ( v7 != nullptr )
  {
    *a1 = (int)v7;
    sub_1015C240(a2);
    goto LABEL_4;
  }
LABEL_21:
  sub_101480B0(dword_1054E134);
  return v15;
}

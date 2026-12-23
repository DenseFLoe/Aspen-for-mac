int __cdecl sub_101DE1C0(int *a1, void *a2, int a3, int a4)
{
  int *v5; // edi
  int v6; // eax
  int v7; // esi
  int v8; // ebx
  int v9; // eax
  _DWORD *v10; // eax
  char v11; // bp
  int v12; // ebx
  int i; // esi
  int v14; // eax
  BOOL v15; // [esp+8h] [ebp+4h]

  if ( a1 == nullptr )
    return 0;
  v5 = (int *)*a1;
  v6 = sub_10147B80(*a1);
  v7 = a3;
  if ( a3 <= v6 )
  {
    if ( a3 < 0 )
      v7 = v6;
  }
  else
  {
    v7 = v6;
  }
  a1[1] = 1;
  v15 = a4 == 0;
  if ( a4 == -1 )
  {
    if ( v7 == 0 )
    {
      v8 = 0;
      v15 = true;
      goto LABEL_17;
    }
    v9 = sub_10147D40(v5, v7 - 1);
    goto LABEL_16;
  }
  if ( v7 < v6 )
  {
    v9 = sub_10147D40(v5, v7);
LABEL_16:
    v8 = *(_DWORD *)(v9 + 8);
    goto LABEL_17;
  }
  if ( v7 != 0 )
    v8 = *(_DWORD *)(sub_10147D40(v5, v7 - 1) + 8) + 1;
  else
    v8 = 0;
LABEL_17:
  v10 = sub_101986C0(a2);
  v11 = (char)v10;
  if ( v10 == nullptr )
  {
LABEL_20:
    sub_101986E0(v11);
    return 0;
  }
  v10[2] = v8;
  if ( sub_10147A30(v5, (int)v10, v7) == 0 )
  {
    sub_100F7360(11, 113, 65, (int)"crypto\\x509\\x509name.c", 227);
    goto LABEL_20;
  }
  if ( v15 )
  {
    v12 = sub_10147B80((int)v5);
    for ( i = v7 + 1; i < v12; ++i )
    {
      v14 = sub_10147D40(v5, i);
      ++*(_DWORD *)(v14 + 8);
    }
  }
  return 1;
}

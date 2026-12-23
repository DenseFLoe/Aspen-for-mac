char __cdecl sub_100326C9(_DWORD *a1, _BYTE *a2)
{
  int v3; // ebp
  _BYTE *j; // edi
  _BYTE *i; // ebx
  char v6; // al
  _DWORD *v7; // ebp
  char **v8; // eax
  int v9; // eax
  int v10; // eax
  int v12; // [esp-8h] [ebp-18h]
  int v13; // [esp-8h] [ebp-18h]
  int v14; // [esp+14h] [ebp+4h]

  v3 = a1[85];
  j = a2;
  v14 = v3;
  for ( i = a2; ; i = j )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( *j == 0 )
          return 1;
        v6 = *i;
        if ( *i != 12 && v6 != 0 )
          break;
        if ( a1[103] == a1[102] && sub_10031698(a1 + 100) == 0 )
          return 0;
        *(_BYTE *)a1[103] = 0;
        v13 = a1[104];
        ++a1[103];
        v10 = sub_10032FF7(v3, v13, 0);
        if ( v10 != 0 )
          *(_BYTE *)(v10 + 32) = 1;
        if ( *i != 0 )
          ++i;
        j = i;
        a1[103] = a1[104];
      }
      if ( v6 == 61 )
        break;
      if ( a1[103] == a1[102] && sub_10031698(a1 + 100) == 0 )
        return 0;
      *(_BYTE *)a1[103]++ = *i++;
    }
    if ( a1[103] == a1[104] )
    {
      v7 = (_DWORD *)(v3 + 132);
    }
    else
    {
      if ( a1[103] == a1[102] && sub_10031698(a1 + 100) == 0 )
        return 0;
      *(_BYTE *)a1[103] = 0;
      v12 = a1[104];
      ++a1[103];
      v8 = (char **)sub_10032FF7(v3 + 60, v12, 8u);
      v7 = v8;
      if ( v8 == nullptr )
        return 0;
      if ( *v8 == (char *)a1[104] )
      {
        v9 = sub_100311AE((_DWORD *)(v14 + 80), *v8);
        *v7 = v9;
        if ( v9 == 0 )
          return 0;
      }
      a1[103] = a1[104];
    }
    for ( j = i + 1; *j != 12 && *j != 0; ++j )
    {
      if ( a1[103] == a1[102] && sub_10031698(a1 + 100) == 0 )
        return 0;
      *(_BYTE *)a1[103]++ = *j;
    }
    if ( a1[103] == a1[102] && sub_10031698(a1 + 100) == 0 )
      break;
    *(_BYTE *)a1[103]++ = 0;
    if ( sub_10031A37((int)a1, v7, 0, (_BYTE *)a1[104], a1 + 89) != 0 )
      break;
    a1[103] = a1[104];
    if ( *j != 0 )
      ++j;
    v3 = v14;
  }
  return 0;
}

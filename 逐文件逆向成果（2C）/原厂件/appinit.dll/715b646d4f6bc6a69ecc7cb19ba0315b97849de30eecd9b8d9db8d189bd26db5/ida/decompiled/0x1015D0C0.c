int __cdecl sub_1015D0C0(int **a1, char *a2)
{
  char *v2; // ebx
  int v3; // ebp
  int *v4; // edi
  int i; // esi
  int v7; // eax
  int v8; // eax
  unsigned int v9; // edx
  int v10; // ebp
  int j; // esi
  int v12; // eax
  int v13; // [esp+Ch] [ebp-4h]
  int v14; // [esp+18h] [ebp+8h]

  v2 = a2;
  v3 = 0;
  v4 = nullptr;
  v13 = 0;
  if ( a2 == nullptr || *a2 == 0 )
    return 0;
  if ( *a2 == 45 )
  {
    v3 = 1;
    v13 = 1;
    v2 = a2 + 1;
  }
  for ( i = 0; i <= 0x1FFFFFFF; ++i )
  {
    if ( !sub_10154C50(v2[i], 4u) )
      break;
  }
  if ( i == 0 || i > 0x1FFFFFFF )
    goto LABEL_32;
  v14 = i + v3;
  if ( a1 == nullptr )
    return i + v3;
  v4 = *a1;
  if ( *a1 != nullptr )
  {
    sub_101538B0((int)v4, 0);
  }
  else
  {
    v4 = sub_10153640();
    if ( v4 == nullptr )
      return 0;
  }
  if ( 4 * i <= 2147483616
    && ((v7 = (4 * i + 31) / 32) > v4[2] ? (v8 = sub_10153C10((int)v4, v7)) : (v8 = (int)v4), v8 != 0) )
  {
    v9 = 9
       * (((int)((unsigned __int64)(954437177LL * i) >> 32) >> 1)
        + 1
        + ((unsigned int)((unsigned __int64)(954437177LL * i) >> 32) >> 31))
       - i;
    if ( v9 == 9 )
      v9 = 0;
    v10 = 0;
    for ( j = i - 1; j >= 0; --j )
    {
      v12 = *v2;
      ++v9;
      ++v2;
      v10 = v12 + 2 * (5 * v10 - 24);
      if ( v9 == 9 )
      {
        if ( sub_1015C680(v4, 1000000000) == 0 || sub_1015C480(v4, v10) == 0 )
          goto LABEL_32;
        v10 = 0;
        v9 = 0;
      }
    }
    sub_10153BE0(v4);
    *a1 = v4;
    if ( v4[1] != 0 )
      v4[3] = v13;
    return v14;
  }
  else
  {
LABEL_32:
    if ( *a1 != nullptr )
      return 0;
    sub_10153470((void **)v4);
    return 0;
  }
}

int __cdecl sub_10153AF0(int a1, int a2, int a3, int a4)
{
  int v4; // ecx
  int v5; // ebp
  int v6; // edx
  _DWORD *v7; // eax
  _DWORD *v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // ecx
  bool v11; // cf
  int v13; // ecx
  unsigned int *i; // eax
  unsigned int v15; // edx

  v4 = a4;
  v5 = a3 - 1;
  if ( a4 >= 0 )
  {
LABEL_5:
    if ( a4 > 0 )
    {
      v8 = (_DWORD *)(a1 + 4 * (a4 + v5));
      while ( *v8 == 0 )
      {
        --v4;
        --v8;
        if ( v4 <= 0 )
          goto LABEL_9;
      }
      return 1;
    }
LABEL_9:
    if ( a3 != 0 )
    {
      v9 = *(_DWORD *)(a1 + 4 * a3 - 4);
      v10 = *(_DWORD *)(a2 + 4 * a3 - 4);
      if ( v9 != v10 )
      {
        v11 = v10 < v9;
        return v11 ? 1 : -1;
      }
      v13 = a3 - 2;
      if ( a3 - 2 >= 0 )
      {
        for ( i = (unsigned int *)(a2 + 4 * v13); ; --i )
        {
          v15 = *(unsigned int *)((char *)i + a1 - a2);
          v11 = *i < v15;
          if ( *i != v15 )
            break;
          if ( --v13 < 0 )
            return 0;
        }
        return v11 ? 1 : -1;
      }
    }
    return 0;
  }
  v6 = a4;
  v7 = (_DWORD *)(a2 + 4 * (v5 - a4));
  while ( *v7 == 0 )
  {
    --v7;
    if ( ++v6 >= 0 )
      goto LABEL_5;
  }
  return -1;
}

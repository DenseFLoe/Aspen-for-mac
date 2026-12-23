int __cdecl sub_10011407(_DWORD *Block)
{
  _DWORD *v2; // ecx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  _DWORD *v7; // eax
  _DWORD *v8; // edx
  int v9; // eax
  int v10; // eax
  _DWORD *v11; // eax
  void *v12; // [esp-8h] [ebp-Ch]

  if ( Block == nullptr )
  {
    sub_100149D8(4, off_103ECF68[0], 591, (const char *)0x5E);
    return 11;
  }
  v2 = dword_104F6D70;
  if ( dword_104F6D70 == nullptr )
  {
    sub_100149D8(4, off_103ECF68[0], 598, (const char *)0x5E);
    return 12;
  }
  if ( Block == dword_104F6D70 )
  {
    dword_104F6D70 = (void *)Block[637];
    if ( Block[23] != 0 )
    {
      sub_10024411((void *)Block[23]);
      Block[23] = 0;
    }
    if ( Block[432] != 0 )
    {
      sub_100247E1((void *)Block[432]);
      Block[432] = 0;
    }
    if ( Block[618] != 0 )
    {
      free((void *)Block[618]);
      Block[618] = 0;
    }
    v3 = Block[638];
    if ( v3 != 0 )
    {
      sub_1002BB2F(*(void **)(v3 + 4));
      sub_1002BB97(*(void **)(Block[638] + 8));
      v4 = Block[638];
      if ( *(_DWORD *)(v4 + 12) != 0 )
      {
        free(*(void **)(v4 + 12));
        *(_DWORD *)(Block[638] + 12) = 0;
      }
      v5 = Block[638];
      if ( *(_DWORD *)(v5 + 16) != 0 )
      {
        free(*(void **)(v5 + 16));
        *(_DWORD *)(Block[638] + 16) = 0;
      }
      v6 = Block[638];
      if ( *(_DWORD *)(v6 + 20) != 0 )
      {
        free(*(void **)(v6 + 20));
        *(_DWORD *)(Block[638] + 20) = 0;
      }
      if ( Block[638] != 0 )
      {
        free((void *)Block[638]);
        Block[638] = 0;
      }
    }
    v7 = sub_1001138C(Block[22]);
    v12 = Block;
    if ( v7 == nullptr )
    {
      free(Block);
      sub_100149D8(4, off_103ECF68[0], 643, (const char *)0x5E);
      return 12;
    }
LABEL_45:
    free(v12);
    return 0;
  }
  while ( v2[637] != 0 && (_DWORD *)v2[637] != Block )
    v2 = (_DWORD *)v2[637];
  v8 = (_DWORD *)v2[637];
  if ( v8 != nullptr )
  {
    if ( v8 == Block && v8[22] == Block[22] )
    {
      v2[637] = v8[637];
      if ( Block[23] != 0 )
      {
        sub_10024411((void *)Block[23]);
        Block[23] = 0;
      }
      if ( Block[432] != 0 )
      {
        sub_100247E1((void *)Block[432]);
        Block[432] = 0;
      }
      if ( Block[618] != 0 )
      {
        free((void *)Block[618]);
        Block[618] = 0;
      }
      v9 = Block[638];
      if ( v9 != 0 )
      {
        sub_1002BB2F(*(void **)(v9 + 4));
        sub_1002BB97(*(void **)(Block[638] + 8));
        v10 = Block[638];
        if ( *(_DWORD *)(v10 + 12) != 0 )
        {
          free(*(void **)(v10 + 12));
          *(_DWORD *)(Block[638] + 12) = 0;
        }
        if ( Block[638] != 0 )
        {
          free((void *)Block[638]);
          Block[638] = 0;
        }
      }
      v11 = sub_1001138C(Block[22]);
      v12 = Block;
      if ( v11 != nullptr )
        goto LABEL_45;
      free(Block);
      sub_100149D8(4, off_103ECF68[0], 704, (const char *)0x5E);
    }
    else
    {
      sub_100149D8(4, off_103ECF68[0], 715, (const char *)0x5E);
    }
  }
  else
  {
    sub_100149D8(4, off_103ECF68[0], 660, (const char *)0x5E);
  }
  return 12;
}

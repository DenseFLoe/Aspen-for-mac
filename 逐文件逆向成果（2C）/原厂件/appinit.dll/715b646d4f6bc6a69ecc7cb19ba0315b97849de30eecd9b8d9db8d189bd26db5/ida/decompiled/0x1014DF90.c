int __cdecl sub_1014DF90(int a1, void *Block)
{
  void *v2; // esi
  int v3; // eax
  int v4; // eax
  int v5; // ecx
  signed int v6; // edi
  char **v8; // eax
  void *v9; // [esp-Ch] [ebp-20h]
  _DWORD v10[4]; // [esp+4h] [ebp-10h] BYREF

  v2 = Block;
  Block = nullptr;
  v3 = *((_DWORD *)v2 + 6);
  if ( v3 != 0 && (v4 = *(_DWORD *)(v3 + 60)) != 0 )
  {
    v10[2] = v4;
    v5 = **((_DWORD **)v2 + 3);
    if ( v5 == 1034 || v5 == 1087 )
      v10[0] = 32;
    else
      v10[0] = (v5 != 1035) + 56;
    v10[3] = 0;
    v6 = sub_101573C0(v10, &Block);
    if ( v6 >= 0 )
    {
      v9 = Block;
      v8 = sub_10142E50(**((_DWORD **)v2 + 3));
      if ( sub_1016D210(a1, v8, 0, -1, 0, v9, v6) != 0 )
      {
        return 1;
      }
      else
      {
        sub_100F46D0(Block, v6);
        sub_100F7360(16, 267, 65, (int)"crypto\\ec\\ecx_meth.c", 223);
        return 0;
      }
    }
    else
    {
      sub_100F7360(16, 267, 65, (int)"crypto\\ec\\ecx_meth.c", 216);
      return 0;
    }
  }
  else
  {
    sub_100F7360(16, 267, 123, (int)"crypto\\ec\\ecx_meth.c", 206);
    return 0;
  }
}

int __cdecl sub_1014EC40(int a1, int a2)
{
  void *v2; // edx
  int v4; // ecx
  size_t v5; // eax
  void *v6; // edi
  unsigned int v7; // ecx
  int v8; // eax
  char **v9; // eax
  int v10; // [esp-8h] [ebp-Ch]

  v2 = *(void **)(a2 + 24);
  if ( v2 != nullptr )
  {
    v4 = **(_DWORD **)(a2 + 12);
    if ( v4 == 1034 || v4 == 1087 )
      v5 = 32;
    else
      v5 = (v4 != 1035) + 56;
    v6 = (void *)sub_10152A70(v2, v5, (int)"crypto\\ec\\ecx_meth.c", 135);
    if ( v6 != nullptr )
    {
      v7 = **(_DWORD **)(a2 + 12);
      if ( v7 == 1034 || v7 == 1087 )
        v8 = 32;
      else
        v8 = (v7 != 1035) + 56;
      v10 = v8;
      v9 = sub_10142E50(v7);
      if ( sub_1016D430(a1, v9, -1, 0, v6, v10) != 0 )
      {
        return 1;
      }
      else
      {
        sub_100F4610(v6);
        sub_100F7360(16, 268, 65, (int)"crypto\\ec\\ecx_meth.c", 144);
        return 0;
      }
    }
    else
    {
      sub_100F7360(16, 268, 65, (int)"crypto\\ec\\ecx_meth.c", 137);
      return 0;
    }
  }
  else
  {
    sub_100F7360(16, 268, 116, (int)"crypto\\ec\\ecx_meth.c", 131);
    return 0;
  }
}

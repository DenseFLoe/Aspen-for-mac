int __cdecl sub_1014E230(int a1, int a2, size_t Size, int *Src)
{
  void *v5; // edx
  int v6; // ecx
  size_t v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // esi
  int v11; // eax
  void *v12; // eax
  int v13; // edi

  if ( a2 == 9 )
  {
    v10 = **(_DWORD **)(a1 + 12);
    if ( Src != nullptr && (v10 == 1034 || v10 == 1087 ? (v11 = 32) : (v11 = (v10 != 1035) + 56), Size == v11) )
    {
      v12 = sub_100F4840(0x40u);
      v13 = (int)v12;
      if ( v12 != nullptr )
      {
        memmove(v12, Src, Size);
        sub_100F5810(a1, v10, v13);
        return 1;
      }
      sub_100F7360(16, 266, 65, (int)"crypto\\ec\\ecx_meth.c", 72);
    }
    else
    {
      sub_100F7360(16, 266, 102, (int)"crypto\\ec\\ecx_meth.c", 65);
    }
    return 0;
  }
  else if ( a2 == 10 )
  {
    v5 = *(void **)(a1 + 24);
    if ( v5 != nullptr
      && ((v6 = **(_DWORD **)(a1 + 12)) == 1034 || v6 == 1087 ? (v7 = 32) : (v7 = (v6 != 1035) + 56),
          v8 = sub_10152A70(v5, v7, (int)"crypto\\ec\\ecx_meth.c", 329),
          *Src = v8,
          v8 != 0) )
    {
      v9 = **(_DWORD **)(a1 + 12);
      if ( v9 == 1034 || v9 == 1087 )
        return 32;
      else
        return (v9 != 1035) + 56;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    return -2;
  }
}

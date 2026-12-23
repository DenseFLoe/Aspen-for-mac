int __cdecl sub_1014E570(int a1, void *Src, size_t Size)
{
  int v3; // esi
  int v4; // eax
  void *v5; // eax
  int v6; // edi

  v3 = **(_DWORD **)(a1 + 12);
  if ( Src != nullptr && (v3 == 1034 || v3 == 1087 ? (v4 = 32) : (v4 = (v3 != 1035) + 56), Size == v4) )
  {
    v5 = sub_100F4840(0x40u);
    v6 = (int)v5;
    if ( v5 != nullptr )
    {
      memmove(v5, Src, Size);
      sub_100F5810(a1, v3, v6);
      return 1;
    }
    else
    {
      sub_100F7360(16, 266, 65, (int)"crypto\\ec\\ecx_meth.c", 72);
      return 0;
    }
  }
  else
  {
    sub_100F7360(16, 266, 102, (int)"crypto\\ec\\ecx_meth.c", 65);
    return 0;
  }
}

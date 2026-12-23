void **__cdecl sub_10189F30(int a1, void **a2, int a3)
{
  void **v4; // eax
  void **v5; // edi

  if ( (*(_DWORD *)(a1 + 4) & 0xFFFFFEFF) == a3 )
  {
    v4 = sub_10152FD0(*(_BYTE **)(a1 + 8), *(_DWORD *)a1, a2);
    v5 = v4;
    if ( v4 != nullptr )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x100) != 0 )
        sub_10153880((int)v4, 1);
      return v5;
    }
    else
    {
      sub_100F7360(13, 228, 105, (int)"crypto\\asn1\\a_int.c", 505);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(13, 228, 225, (int)"crypto\\asn1\\a_int.c", 499);
    return nullptr;
  }
}

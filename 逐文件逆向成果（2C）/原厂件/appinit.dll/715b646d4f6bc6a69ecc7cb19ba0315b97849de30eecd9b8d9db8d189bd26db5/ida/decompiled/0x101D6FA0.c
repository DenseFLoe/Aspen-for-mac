_DWORD *__cdecl sub_101D6FA0(const char *a1, int a2)
{
  _DWORD *v2; // esi
  _BYTE *v3; // eax

  v2 = sub_100F4840(0xCu);
  if ( v2 != nullptr )
  {
    v2[1] = 0;
    *v2 = -1;
    v2[1] = a2;
    if ( a1 != nullptr )
      v3 = sub_10152AD0(a1);
    else
      v3 = nullptr;
    v2[2] = v3;
    if ( a1 != nullptr && v3 == nullptr )
    {
      sub_100F7360(44, 123, 65, (int)"crypto\\store\\store_lib.c", 618);
      sub_101D6D30(v2);
      return nullptr;
    }
    return v2;
  }
  else
  {
    sub_100F7360(44, 123, 65, (int)"crypto\\store\\store_lib.c", 608);
    return nullptr;
  }
}

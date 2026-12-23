void **__cdecl sub_1015DBF0(int a1)
{
  void **v2; // eax
  void **v3; // edi
  signed int v4; // eax
  void *v5; // eax
  const char *v6; // eax
  _BYTE *v7; // eax
  _BYTE *v8; // eax

  if ( a1 == 0 )
    return nullptr;
  if ( (*(_BYTE *)(a1 + 20) & 1) == 0 )
    return (void **)a1;
  v2 = (void **)sub_1015ACB0();
  v3 = v2;
  if ( v2 != nullptr )
  {
    v2[5] = (void *)(*(_DWORD *)(a1 + 20) | 0xD);
    v4 = *(_DWORD *)(a1 + 12);
    if ( v4 > 0 )
    {
      v5 = sub_10152A70(*(void **)(a1 + 16), v4);
      v3[4] = v5;
      if ( v5 == nullptr )
        goto LABEL_13;
    }
    if ( ((v3[3] = *(void **)(a1 + 12), v3[2] = *(void **)(a1 + 8), (v6 = *(const char **)(a1 + 4)) == nullptr)
       || (v7 = sub_10152AD0(v6), v3[1] = v7, v7 != nullptr))
      && (*(_DWORD *)a1 == 0 || (v8 = sub_10152AD0(*(const char **)a1), *v3 = v8, v8 != nullptr)) )
    {
      return v3;
    }
    else
    {
LABEL_13:
      sub_1015AC20(v3);
      sub_100F7360(8, 101, 65, (int)"crypto\\objects\\obj_lib.c", 53);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(8, 101, 13, (int)"crypto\\objects\\obj_lib.c", 28);
    return nullptr;
  }
}

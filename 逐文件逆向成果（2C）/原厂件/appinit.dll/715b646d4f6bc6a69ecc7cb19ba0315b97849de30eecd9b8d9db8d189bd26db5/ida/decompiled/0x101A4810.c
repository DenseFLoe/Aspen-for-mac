_DWORD *__cdecl sub_101A4810(_DWORD *Block, int a2, int a3, int a4)
{
  _DWORD *v4; // esi
  int v5; // edi
  int (__cdecl *v7)(_DWORD *); // eax

  v4 = Block;
  v5 = 0;
  if ( Block == nullptr )
  {
    v4 = (_DWORD *)sub_101A4960(a3);
    if ( v4 == nullptr )
    {
      sub_100F7360(37, 112, 65, (int)"crypto\\dso\\dso_lib.c", 127);
      return nullptr;
    }
    v5 = 1;
    v4[3] = a4;
  }
  if ( v4[7] != 0 )
  {
    sub_100F7360(37, 112, 110, (int)"crypto\\dso\\dso_lib.c", 140);
  }
  else if ( a2 == 0 || sub_101A4A40(v4, a2) != 0 )
  {
    if ( v4[7] != 0 )
    {
      v7 = *(int (__cdecl **)(_DWORD *))(*v4 + 4);
      if ( v7 != nullptr )
      {
        if ( v7(v4) != 0 )
          return v4;
        sub_100F7360(37, 112, 103, (int)"crypto\\dso\\dso_lib.c", 162);
      }
      else
      {
        sub_100F7360(37, 112, 108, (int)"crypto\\dso\\dso_lib.c", 158);
      }
    }
    else
    {
      sub_100F7360(37, 112, 111, (int)"crypto\\dso\\dso_lib.c", 154);
    }
  }
  else
  {
    sub_100F7360(37, 112, 112, (int)"crypto\\dso\\dso_lib.c", 149);
  }
  if ( v5 != 0 )
    sub_101A4740(v4);
  return nullptr;
}

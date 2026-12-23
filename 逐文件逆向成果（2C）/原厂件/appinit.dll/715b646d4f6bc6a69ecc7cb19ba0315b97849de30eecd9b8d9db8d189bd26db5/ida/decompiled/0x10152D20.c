void *__cdecl sub_10152D20(const char *a1, _DWORD *a2)
{
  char *v2; // esi
  void *v3; // eax
  void *v4; // ebp
  _BYTE *v6; // edi
  char v7; // al
  char v8; // al
  int v9; // ebx
  int v10; // eax
  char v11; // [esp+Ch] [ebp-4h]

  v2 = (char *)a1;
  v3 = sub_100F45E0(strlen(a1) >> 1);
  v4 = v3;
  if ( v3 == nullptr )
  {
    sub_100F7360(15, 118, 65, (int)"crypto\\o_str.c", 157);
    return nullptr;
  }
  v6 = v3;
  if ( *a1 != 0 )
  {
    do
    {
      v7 = *v2++;
      v11 = v7;
      if ( v7 != 58 )
      {
        v8 = *v2++;
        if ( v8 == 0 )
        {
          sub_100F7360(15, 118, 103, (int)"crypto\\o_str.c", 167);
          sub_100F4610(v4);
          return nullptr;
        }
        v9 = sub_10152C20(v8);
        v10 = sub_10152C20(v11);
        if ( v9 < 0 || v10 < 0 )
        {
          sub_100F4610(v4);
          sub_100F7360(15, 118, 102, (int)"crypto\\o_str.c", 175);
          return nullptr;
        }
        *v6++ = v9 | (16 * v10);
      }
    }
    while ( *v2 != 0 );
  }
  if ( a2 != nullptr )
    *a2 = v6 - (_BYTE *)v4;
  return v4;
}

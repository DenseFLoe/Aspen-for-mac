int __cdecl sub_10093408(int a1)
{
  void *v1; // eax
  int result; // eax
  char CurrentProcessId_0; // al
  int v4; // edi
  char *v5; // ebx
  int v6; // ebp
  void **v7; // edi
  void **v8; // edi
  void **v9; // ebx
  void **v10; // ebp
  int i; // esi
  int v12; // [esp-8h] [ebp-18h]

  if ( a1 == 0 )
  {
    if ( dword_10524918 != 0 )
    {
      v7 = (void **)&unk_10405F64;
      do
      {
        if ( *(v7 - 13) != nullptr )
        {
          free(*(v7 - 13));
          *(v7 - 13) = nullptr;
        }
        if ( *v7 != nullptr )
        {
          free(*v7);
          *v7 = nullptr;
        }
        if ( v7[13] != nullptr )
        {
          free(v7[13]);
          v7[13] = nullptr;
        }
        if ( v7[26] != nullptr )
        {
          free(v7[26]);
          v7[26] = nullptr;
        }
        ++v7;
      }
      while ( (int)v7 <= (int)&dword_10405F90 );
      memmove(&unk_10405E28, &unk_10524920, 0x20Cu);
      if ( dword_10524914 != nullptr )
        free(dword_10524914);
      v8 = (void **)dword_10524910;
      dword_10524914 = nullptr;
      while ( v8 != nullptr )
      {
        v9 = v8;
        v8 = (void **)v8[66];
        v10 = v9 + 6;
        for ( i = 12; i != 0; --i )
        {
          sub_10092EC1(v10);
          v10 += 5;
        }
        memset(v9, 0, 0x10Cu);
        free(v9);
      }
      dword_10524910 = nullptr;
      dword_10524918 = 0;
    }
    return 0;
  }
  if ( dword_10524918 != 0 )
    return 0;
  memmove(&unk_10524920, &unk_10405E28, 0x20Cu);
  memset(&unk_10406004, 0, 0x30u);
  v1 = sub_10014645(0x15u);
  dword_10524914 = v1;
  if ( v1 == nullptr )
    return 3509;
  v12 = (int)v1;
  CurrentProcessId_0 = j_GetCurrentProcessId_0();
  result = sub_1009330C(0, 0, CurrentProcessId_0, v12, 19);
  if ( result == 0 )
  {
    v4 = 1;
    v5 = (char *)&unk_10405F64;
    while ( 1 )
    {
      result = sub_1009365F(v5 - 52);
      if ( result != 0 )
        return result;
      v6 = sub_1009365F(v5);
      if ( v6 != 0 )
      {
        if ( (&dword_10405F2C)[v4] != nullptr )
        {
          free((&dword_10405F2C)[v4]);
          (&dword_10405F2C)[v4] = nullptr;
        }
        return v6;
      }
      v6 = sub_1009365F(v5 + 52);
      if ( v6 != 0 )
        break;
      v6 = sub_1009365F(v5 + 104);
      if ( v6 != 0 )
      {
        if ( (&dword_10405F2C)[v4] != nullptr )
        {
          free((&dword_10405F2C)[v4]);
          (&dword_10405F2C)[v4] = nullptr;
        }
        if ( (&dword_10405F60)[v4] != nullptr )
        {
          free((&dword_10405F60)[v4]);
          (&dword_10405F60)[v4] = nullptr;
        }
        if ( (&dword_10405F94)[v4] != nullptr )
        {
          free((&dword_10405F94)[v4]);
          (&dword_10405F94)[v4] = nullptr;
        }
        return v6;
      }
      v5 += 4;
      ++v4;
      if ( (int)v5 > (int)&dword_10405F90 )
      {
        dword_10524918 = 1;
        return 0;
      }
    }
    if ( (&dword_10405F2C)[v4] != nullptr )
    {
      free((&dword_10405F2C)[v4]);
      (&dword_10405F2C)[v4] = nullptr;
    }
    if ( (&dword_10405F60)[v4] != nullptr )
    {
      free((&dword_10405F60)[v4]);
      (&dword_10405F60)[v4] = nullptr;
    }
    return v6;
  }
  return result;
}

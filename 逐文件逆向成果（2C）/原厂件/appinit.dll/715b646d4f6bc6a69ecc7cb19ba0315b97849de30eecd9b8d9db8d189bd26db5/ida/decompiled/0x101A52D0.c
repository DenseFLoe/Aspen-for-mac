int __cdecl sub_101A52D0(char *String2, int a2, char *a3, int a4, int a5, int *a6)
{
  char *v6; // esi
  void *v7; // edi
  int v8; // eax
  int v9; // esi
  _DWORD *v11; // eax
  _DWORD *v12; // eax
  int v13; // esi
  int v14; // eax
  int *v15; // ebx
  int v16; // ebp
  int v17; // eax
  void *v18; // eax
  int v19; // esi
  int v20; // [esp-4h] [ebp-Ch]

  v6 = String2;
  v7 = nullptr;
  if ( String2 != nullptr )
  {
    v8 = strcmp(String2, "PRIVATE KEY");
    if ( v8 != 0 )
      v8 = v8 < 0 ? -1 : 1;
    if ( v8 != 0 )
    {
      v11 = (_DWORD *)sub_101D5FC0(String2, "PRIVATE KEY");
      if ( (int)v11 <= 0 )
        return 0;
      v12 = sub_1014A220(nullptr, v6, v11);
      if ( v12 == nullptr )
        return 0;
      v20 = a4;
      *a6 = 1;
      v7 = (void *)sub_101D5190(*v12, 0, &a3, v20);
    }
    else
    {
      v9 = sub_1016D270(nullptr, (int)&a3, a4);
      *a6 = 1;
      if ( v9 != 0 )
        v7 = (void *)sub_101D52C0(v9);
      sub_1016D190(v9);
    }
  }
  else
  {
    v13 = 0;
    v14 = sub_1014A3A0();
    v15 = a6;
    if ( v14 > 0 )
    {
      v16 = a4;
      do
      {
        String2 = a3;
        v17 = sub_1014A370(v13);
        if ( (*(_BYTE *)(v17 + 8) & 1) == 0 )
        {
          v18 = (void *)sub_101D5190(*(_DWORD *)v17, 0, &String2, v16);
          if ( v18 != nullptr )
          {
            if ( v7 != nullptr )
              sub_100F59D0(v18);
            else
              v7 = v18;
            ++*v15;
          }
        }
        ++v13;
      }
      while ( v13 < sub_1014A3A0() );
    }
    if ( *v15 > 1 )
    {
      sub_100F59D0(v7);
      return 0;
    }
  }
  if ( v7 == nullptr )
    return 0;
  v19 = sub_101D6F30(v7);
  if ( v19 == 0 )
    sub_100F59D0(v7);
  return v19;
}

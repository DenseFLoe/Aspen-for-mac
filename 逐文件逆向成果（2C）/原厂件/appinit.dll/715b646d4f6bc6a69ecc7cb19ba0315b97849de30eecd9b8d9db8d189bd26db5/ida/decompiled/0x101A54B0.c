int __cdecl sub_101A54B0(char *a1, int a2, char *a3, int a4, int a5, _DWORD *a6)
{
  _DWORD *v6; // ebp
  char *v7; // esi
  void *v8; // edi
  int v9; // eax
  size_t v10; // ebx
  _DWORD *v11; // eax
  int v13; // eax
  int (__cdecl *v14)(void *, char **, int); // eax
  int v15; // ebx
  _DWORD *v16; // esi
  int v17; // ebx
  int v18; // eax
  int v19; // eax
  int (__cdecl *v20)(_DWORD *, char **, int); // eax

  v6 = a6;
  v7 = a1;
  v8 = nullptr;
  if ( a1 == nullptr )
    goto LABEL_13;
  v9 = sub_101D5FC0(a1, "PARAMETERS");
  v10 = v9;
  if ( v9 == 0 )
    return 0;
  *v6 = 1;
  if ( v9 > 0 )
  {
    v11 = sub_100F5BA0();
    v8 = v11;
    if ( v11 == nullptr )
    {
      sub_100F7360(44, 121, 6, (int)"crypto\\store\\loader_file.c", 531);
      return 0;
    }
    if ( sub_100F5D60((int)v11, v7, v10) == 0 )
      goto LABEL_11;
    v13 = sub_1001A940((int)v8);
    if ( v13 == 0 )
      goto LABEL_11;
    v14 = *(int (__cdecl **)(void *, char **, int))(v13 + 60);
    if ( v14 == nullptr || v14(v8, &a3, a4) == 0 )
      goto LABEL_11;
  }
  else
  {
LABEL_13:
    v16 = nullptr;
    v17 = 0;
    if ( sub_1014A3A0() > 0 )
    {
      while ( 1 )
      {
        a1 = a3;
        if ( v16 == nullptr )
        {
          v16 = sub_100F5BA0();
          if ( v16 == nullptr )
            break;
        }
        v18 = sub_1014A370(v17);
        if ( (*(_BYTE *)(v18 + 8) & 1) == 0 && sub_100F5D40((int)v16, *(_DWORD *)v18) != 0 )
        {
          v19 = sub_1001A940((int)v16);
          if ( v19 != 0 )
          {
            v20 = *(int (__cdecl **)(_DWORD *, char **, int))(v19 + 60);
            if ( v20 != nullptr && v20(v16, &a1, a4) != 0 )
            {
              if ( v8 != nullptr )
                sub_100F59D0(v16);
              else
                v8 = v16;
              v16 = nullptr;
              ++*v6;
            }
          }
        }
        if ( ++v17 >= sub_1014A3A0() )
          goto LABEL_28;
      }
      sub_100F7360(44, 121, 6, (int)"crypto\\store\\loader_file.c", 549);
    }
LABEL_28:
    sub_100F59D0(v16);
    if ( *v6 != 1 )
    {
LABEL_11:
      v15 = 0;
      sub_100F59D0(v8);
      return v15;
    }
  }
  v15 = sub_101D6EE0(v8);
  if ( v15 != 0 )
    return v15;
  sub_100F59D0(v8);
  return 0;
}

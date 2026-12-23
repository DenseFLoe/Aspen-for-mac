int __cdecl sub_1015B9E0(int a1)
{
  BOOL v1; // ecx
  const char **v3; // edi
  int v4; // eax
  int v5; // eax

  v1 = false;
  if ( a1 == 0 )
  {
    sub_100F7360(38, 120, 67, (int)"crypto\\engine\\eng_list.c", 54);
    return 0;
  }
  v3 = (const char **)dword_1053E19C;
  if ( dword_1053E19C != nullptr )
  {
    do
    {
      if ( v1 )
        goto LABEL_13;
      v4 = strcmp(*v3, *(const char **)a1);
      if ( v4 != 0 )
        v4 = v4 < 0 ? -1 : 1;
      v3 = (const char **)v3[24];
      v1 = v4 == 0;
    }
    while ( v3 != nullptr );
    if ( v4 == 0 )
    {
LABEL_13:
      sub_100F7360(38, 120, 103, (int)"crypto\\engine\\eng_list.c", 63);
      return 0;
    }
    v5 = dword_1053E1A0;
    if ( dword_1053E1A0 != 0 && *(_DWORD *)(dword_1053E1A0 + 96) == 0 )
    {
      *(_DWORD *)(dword_1053E1A0 + 96) = a1;
      *(_DWORD *)(a1 + 92) = v5;
      goto LABEL_18;
    }
    sub_100F7360(38, 120, 110, (int)"crypto\\engine\\eng_list.c", 81);
    return 0;
  }
  if ( dword_1053E1A0 != 0 )
  {
    sub_100F7360(38, 120, 110, (int)"crypto\\engine\\eng_list.c", 69);
    return 0;
  }
  dword_1053E19C = (void *)a1;
  *(_DWORD *)(a1 + 92) = 0;
  sub_1015C2B0(sub_1015BAE0);
LABEL_18:
  ++*(_DWORD *)(a1 + 80);
  dword_1053E1A0 = a1;
  *(_DWORD *)(a1 + 96) = 0;
  return 1;
}

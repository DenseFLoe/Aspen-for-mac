int __cdecl sub_100422AB(unsigned int a1, int a2, char *a3, char *a4, int a5, int a6, int a7, int a8)
{
  int v8; // esi
  int v9; // edi
  int result; // eax
  char *v11; // eax
  char *v12; // eax

  if ( a1 > 0x7CF )
    return 1;
  v8 = (int)*(&dword_105134A8 + a1);
  if ( v8 == 0 )
    return 1;
  v9 = *(_DWORD *)(v8 + 19528);
  if ( *(_DWORD *)(v8 + 19532) == 0 )
  {
    result = *(_DWORD *)(v8 + 19524);
    if ( result == 0 )
      return result;
    v11 = *(char **)(result + 220);
    if ( v11 != nullptr )
      sub_1007E98D(v9, 0, v11);
    v12 = *(char **)(*(_DWORD *)(v8 + 19524) + 224);
    if ( v12 != nullptr )
      sub_1007E98D(v9, 1, v12);
    if ( *(_DWORD *)(*(_DWORD *)(v8 + 19524) + 228) != 0 )
      sub_1007E98D(v9, 6, *(char **)(*(_DWORD *)(v8 + 19524) + 228));
    if ( *(_DWORD *)(*(_DWORD *)(v8 + 19524) + 232) != 0 )
      sub_1007E98D(v9, 7, *(char **)(*(_DWORD *)(v8 + 19524) + 232));
    if ( *(_DWORD *)(*(_DWORD *)(v8 + 19524) + 236) != 0 )
      sub_1007E98D(v9, 2, *(char **)(*(_DWORD *)(v8 + 19524) + 236));
    if ( *(_DWORD *)(*(_DWORD *)(v8 + 19524) + 240) != 0 )
      sub_1007E98D(v9, 3, *(char **)(*(_DWORD *)(v8 + 19524) + 240));
    if ( *(_DWORD *)(*(_DWORD *)(v8 + 19524) + 244) != 0 )
      sub_1007E98D(v9, 5, *(char **)(*(_DWORD *)(v8 + 19524) + 244));
    if ( *(_DWORD *)(*(_DWORD *)(v8 + 19524) + 212) != 0 )
      sub_1007E39F(v9, 1, 0, *(char **)(*(_DWORD *)(v8 + 19524) + 212));
    if ( *(_DWORD *)(*(_DWORD *)(v8 + 19524) + 216) != 0 )
      sub_1007E39F(v9, 0, 1, *(char **)(*(_DWORD *)(v8 + 19524) + 216));
    *(_DWORD *)(v8 + 19532) = 1;
  }
  return sub_1007E42C(v9, a2, nullptr, (char *)(v8 + 4), (char *)(v8 + 7185), a3, nullptr, a4, nullptr, a5, a6, a7, a8);
}

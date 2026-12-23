int __cdecl sub_10049BD5(int a1, char *Str2, int a3, int a4, int a5, int a6, int a7)
{
  int *v7; // eax
  int v8; // esi
  int v9; // edi
  int v10; // edx
  int v11; // eax

  v7 = (int *)*(&dword_1054F360 + a1);
  if ( v7 == nullptr )
    return -1;
  v8 = *v7;
  if ( *v7 == 0 || a5 >= 256 )
    return -1;
  v9 = 104 * a5;
  v10 = *(_DWORD *)(*(_DWORD *)(104 * a3 + v8 + 100) + 80 * a4 + 76);
  v11 = *(_DWORD *)(v10 + 104 * a5 + 28);
  if ( v11 == -1 )
    *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(104 * a3 + v8 + 100) + 80 * a4 + 76) + v9 + 28) = sub_1004AB4C(
                                                                                            a1,
                                                                                            Str2,
                                                                                            a5,
                                                                                            a7,
                                                                                            a6);
  else
    *(_DWORD *)(v10 + v9 + 28) = v11 - a6;
  return 0;
}

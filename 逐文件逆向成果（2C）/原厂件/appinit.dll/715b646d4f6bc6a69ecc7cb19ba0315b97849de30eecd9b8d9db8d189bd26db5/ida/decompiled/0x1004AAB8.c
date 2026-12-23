int __cdecl sub_1004AAB8(int a1, int a2, int a3, int a4, int a5)
{
  _DWORD *v5; // eax
  int v6; // esi
  unsigned int v7; // ecx
  int v8; // ecx

  v5 = *(&dword_1054F360 + a1);
  if ( v5 == nullptr || *v5 == 0 || a4 >= 256 )
    return -1;
  v6 = *(_DWORD *)(*(_DWORD *)(104 * a2 + *v5 + 100) + 80 * a3 + 76);
  v7 = *(_DWORD *)(v6 + 104 * a4 + 28);
  if ( v7 < -1 - a5 )
    v8 = a5 + v7;
  else
    v8 = -1;
  *(_DWORD *)(v6 + 104 * a4 + 28) = v8;
  return 0;
}

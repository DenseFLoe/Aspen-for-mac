int __cdecl sub_1004B794(int a1, char *Str1, int a3, int a4)
{
  _DWORD *v4; // eax
  int v5; // esi
  int v6; // eax
  int v7; // eax

  v4 = *(&dword_1054F360 + a1);
  if ( v4 == nullptr || *v4 == 0 || a3 >= 256 )
    return -1;
  v5 = *v4 + 104 * a3;
  v6 = *(_DWORD *)(v5 + 28);
  if ( v6 == -1 )
    v7 = sub_1004905F(a1, Str1, a3);
  else
    v7 = v6 - a4;
  *(_DWORD *)(v5 + 28) = v7;
  return 0;
}

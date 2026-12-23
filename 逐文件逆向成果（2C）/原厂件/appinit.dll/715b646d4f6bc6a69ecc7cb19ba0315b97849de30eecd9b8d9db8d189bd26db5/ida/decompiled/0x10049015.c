int __cdecl sub_10049015(int a1, int a2, int a3)
{
  _DWORD *v3; // eax
  int v4; // ecx
  unsigned int v5; // edx

  v3 = *(&dword_1054F360 + a1);
  if ( v3 == nullptr || *v3 == 0 || a2 >= 256 )
    return -1;
  v4 = *v3 + 104 * a2;
  v5 = *(_DWORD *)(v4 + 28);
  if ( v5 < -1 - a3 )
    *(_DWORD *)(v4 + 28) = v5 + a3;
  else
    *(_DWORD *)(v4 + 28) = -1;
  return 0;
}

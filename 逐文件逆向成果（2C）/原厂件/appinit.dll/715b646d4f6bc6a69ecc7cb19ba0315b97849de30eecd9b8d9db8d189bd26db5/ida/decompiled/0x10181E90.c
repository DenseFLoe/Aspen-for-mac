int __cdecl sub_10181E90(int a1, int a2, double a3)
{
  LPCRITICAL_SECTION *v3; // esi
  double v4; // xmm1_8
  unsigned int v5; // ecx
  unsigned int v6; // edi
  unsigned int v7; // edi
  int v8; // edi

  if ( (sub_10148040(&dword_1053E410, (void (*)(void))sub_10182BA0) ? dword_1053E418 : 0) == 0 )
    return 0;
  v3 = (LPCRITICAL_SECTION *)dword_1053E41C;
  if ( dword_1053E41C == nullptr )
    return 0;
  if ( a2 < 0 )
    return 0;
  v4 = a3;
  if ( a3 < 0.0 )
    return 0;
  if ( *(_DWORD *)dword_1053E41C != 0 )
  {
    sub_10148030(*(LPCRITICAL_SECTION *)dword_1053E41C);
    v4 = a3;
  }
  v5 = (unsigned int)v3[10];
  v6 = (unsigned int)v3[8];
  if ( v3[12] != nullptr && v3[63] == nullptr )
  {
    v6 += (int)v6 / 2;
    v5 += (unsigned int)v3[12];
  }
  v7 = v6 >> 3;
  if ( v7 > v5 )
    v5 = v7;
  if ( a2 < v5 || (double)v5 > v4 )
    v4 = 0.0;
  if ( v4 > (double)v5 )
    v4 = (double)v5;
  v8 = sub_10182EA0(v3, a1, a2, (__int64)(v4 * 8.0));
  if ( *v3 != nullptr )
    sub_101480B0(*v3);
  return v8;
}

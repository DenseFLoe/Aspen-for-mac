int __cdecl sub_101857A0(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  int v5; // ebx
  int v6; // edi
  int v7; // eax

  v5 = 0;
  sub_10163F60(a5);
  v6 = sub_10163E60(a5);
  if ( v6 != 0 )
  {
    if ( a2 == a3 )
      v7 = sub_1019B8E0(v6, a2, a5);
    else
      v7 = sub_10187DD0(v6, a2, a3, a5);
    if ( v7 != 0 && sub_101858A0(a1, v6, a4, a5) != 0 )
      v5 = 1;
  }
  sub_10163DE0(a5);
  return v5;
}

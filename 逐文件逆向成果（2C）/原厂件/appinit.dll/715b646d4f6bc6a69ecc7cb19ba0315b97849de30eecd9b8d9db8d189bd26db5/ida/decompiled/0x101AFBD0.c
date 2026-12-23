int __cdecl sub_101AFBD0(int a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // ebp
  _DWORD *v6; // ebx

  v4 = 0;
  if ( *a3 != 0 )
  {
    sub_10163F60(a4);
    v6 = (_DWORD *)sub_10163E60(a4);
    if ( v6 != nullptr && sub_101537F0(v6, *a3 - 1) != 0 )
      v4 = sub_101AED60(a1, a2, v6, a3, a4);
    sub_10163DE0(a4);
    return v4;
  }
  else
  {
    sub_101538B0(a1, 0);
    return 1;
  }
}

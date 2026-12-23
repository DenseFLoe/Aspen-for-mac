int __cdecl sub_101A6D70(_DWORD *a1, _DWORD *a2, int a3, _DWORD *a4)
{
  int v4; // edi
  _DWORD *v5; // eax
  int v6; // ebx

  v4 = -1;
  sub_10163F60(a4);
  v5 = (_DWORD *)sub_10163E60(a4);
  v6 = (int)v5;
  if ( v5 != nullptr && sub_101537F0(v5, a3) != 0 && sub_10188B50(a1, nullptr, v6, a2, (int)a4) != 0 )
    v4 = a3;
  sub_10163DE0(a4);
  return v4;
}

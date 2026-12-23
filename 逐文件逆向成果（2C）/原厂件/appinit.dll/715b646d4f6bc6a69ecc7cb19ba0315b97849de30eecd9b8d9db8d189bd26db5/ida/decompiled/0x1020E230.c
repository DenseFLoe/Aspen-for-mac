_DWORD *__cdecl sub_1020E230(_DWORD *Src, _DWORD *a2, _DWORD *a3)
{
  _DWORD *i; // esi

  for ( i = Src; i != a2; i += 6 )
  {
    sub_101F8270(a3, i);
    a3 += 6;
  }
  sub_101F6AC0((int)a3, (int)a3);
  return a3;
}

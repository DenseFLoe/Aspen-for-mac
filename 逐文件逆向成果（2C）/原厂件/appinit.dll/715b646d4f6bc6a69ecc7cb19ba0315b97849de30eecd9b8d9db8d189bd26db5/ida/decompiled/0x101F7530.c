_DWORD *__cdecl sub_101F7530(int a1, int a2, _DWORD *a3)
{
  int v3; // eax
  _DWORD *i; // esi

  v3 = a1;
  for ( i = a3; v3 != a2; v3 += 24 )
  {
    *i = 0;
    i[4] = 0;
    *(_DWORD *)((char *)a3 + v3 - a1 + 20) = 0;
    *(_OWORD *)i = *(_OWORD *)v3;
    *((_QWORD *)i + 2) = *(_QWORD *)(v3 + 16);
    i += 6;
    *(_DWORD *)(v3 + 16) = 0;
    *(_DWORD *)(v3 + 20) = 15;
    *(_BYTE *)v3 = 0;
  }
  sub_101F6AC0((int)i, (int)i);
  return i;
}

int __cdecl sub_101602A0(_DWORD *a1, int a2, _DWORD *a3, int a4)
{
  _DWORD *v4; // esi
  void *v6; // edi
  BOOL v7; // esi
  int v8; // [esp-8h] [ebp-14h]
  void *Block; // [esp+4h] [ebp-8h] BYREF
  void *v10; // [esp+8h] [ebp-4h] BYREF

  v4 = a3;
  if ( a3 == nullptr )
    return sub_101488F0(a1, (int)"\n") > 0;
  v8 = *a3;
  a3 = (_DWORD *)a3[2];
  v6 = (void *)sub_10169A20(0, &a3, v8);
  if ( v6 == nullptr )
    return sub_1018EEE0(a1, v4, a4);
  v7 = false;
  sub_101697D0(v6, &Block, &v10);
  if ( sub_10148AF0((int)a1, (int)"\n", 1) == 1 && sub_1016CDD0((int)a1, (int)"r:   ", Block, 0, a4) != 0 )
    v7 = sub_1016CDD0((int)a1, (int)"s:   ", v10, 0, a4) != 0;
  sub_101697A0(v6);
  return v7;
}

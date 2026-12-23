int __cdecl sub_10162FF0(int **a1)
{
  int v1; // edi
  int v3; // eax
  int v4; // esi
  bool v5; // zf
  int v6; // [esp+8h] [ebp-Ch] BYREF
  int v7; // [esp+Ch] [ebp-8h] BYREF
  int v8; // [esp+10h] [ebp-4h] BYREF

  v1 = sub_100F6140((int)a1);
  if ( sub_100F5EF0((int)a1, -1, 248, 13, 0, (int)&v7) <= 0
    || sub_100F7B10(a1, 1016, 4104, 0, (int)&v8) <= 0
    || sub_100F7B10(a1, 24, 4103, 0, (int)&v6) == 0 )
  {
    return 0;
  }
  v3 = v6;
  if ( v6 == -1 )
  {
    v3 = sub_101425F0(v7);
  }
  else
  {
    if ( v6 != -2 )
      return sub_101637D0(v7, v8, v3);
    v4 = -2 - sub_101425F0(v7);
    v6 = v4 + sub_100F5D80(v1);
    v5 = (sub_100F5850(v1) & 7) == 1;
    v3 = v6;
    if ( !v5 )
      return sub_101637D0(v7, v8, v3);
    v3 = v6 - 1;
  }
  v6 = v3;
  return sub_101637D0(v7, v8, v3);
}

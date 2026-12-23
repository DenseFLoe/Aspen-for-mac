int __cdecl sub_101D8570(_DWORD *a1, int a2, int a3)
{
  int v4; // edi
  int v5; // eax
  int v6; // ebp
  int v8; // [esp+10h] [ebp+8h]

  v4 = 0;
  if ( a2 == 0 || a3 <= 0 )
    return 0;
  v8 = sub_101424B0((int)a1);
  v5 = sub_10148890((int)a1);
  v6 = v5;
  if ( v8 != 0 && v5 != 0 )
    v4 = sub_10148AF0(v5, a2, a3);
  if ( sub_10035C10((int)a1) == 0 || v4 <= 0 || sub_100F4C40(v8) != 0 )
  {
    if ( v6 != 0 )
    {
      sub_101481D0((int)a1, 15);
      sub_101481E0(a1);
    }
    return v4;
  }
  else
  {
    sub_101481D0((int)a1, 15);
    return 0;
  }
}

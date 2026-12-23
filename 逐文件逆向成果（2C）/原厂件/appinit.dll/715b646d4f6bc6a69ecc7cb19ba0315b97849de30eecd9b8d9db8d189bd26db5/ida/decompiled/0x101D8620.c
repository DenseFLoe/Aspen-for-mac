int __cdecl sub_101D8620(_DWORD *a1, int a2, int a3)
{
  int v4; // ebp
  int v5; // eax
  int v6; // ebx

  if ( a2 == 0 )
    return 0;
  v4 = sub_101424B0((int)a1);
  v5 = sub_10148890((int)a1);
  if ( v4 == 0 || v5 == 0 )
    return 0;
  v6 = sub_10148A70(v5, a2, a3);
  if ( sub_10035C10((int)a1) != 0 && v6 > 0 && sub_100F4C40(v4) <= 0 )
    return -1;
  sub_101481D0((int)a1, 15);
  sub_101481E0(a1);
  return v6;
}

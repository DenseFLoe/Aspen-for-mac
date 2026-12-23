int *__cdecl sub_101637D0(int a1, int a2, int a3)
{
  int *v3; // esi
  int v4; // eax
  int v5; // eax
  int v6; // ebx

  v3 = (int *)sub_100F7CD0();
  if ( v3 == nullptr )
    goto LABEL_14;
  if ( a3 != 20 )
  {
    v4 = sub_10157230();
    v3[2] = v4;
    if ( v4 == 0 || sub_10189BC0(v4, a3) == 0 )
      goto LABEL_14;
  }
  if ( a1 != 0 && sub_100F5B70(a1) != 64 )
  {
    v5 = sub_101574B0();
    *v3 = v5;
    if ( v5 == 0 )
      goto LABEL_14;
    sub_10157540(v5, a1);
  }
  v6 = a2;
  if ( a2 == 0 )
    v6 = a1;
  if ( sub_10163150(v3 + 1, v6) && sub_10163110(v3 + 4, v6) != 0 )
    return v3;
LABEL_14:
  sub_100F7CA0((char)v3);
  return nullptr;
}

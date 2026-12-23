int __cdecl sub_101B12D0(_DWORD *a1, _DWORD *a2, int a3)
{
  _DWORD v4[5]; // [esp+8h] [ebp-14h] BYREF

  if ( *a2 != 0 )
  {
    v4[0] = a2[1];
    sub_10148E40((int)a1, (int)"%*sRelative Name:\n%*s", a3, Default, a3 + 2, Default);
    sub_101AA380((int)a1, (int)v4, 0, 8520479);
    sub_101488F0(a1, (int)"\n");
  }
  else
  {
    sub_10148E40((int)a1, (int)"%*sFull Name:\n", a3, Default);
    sub_101B1370(a1, a2[1], a3);
  }
  return 1;
}

int __cdecl sub_1015C7C0(_DWORD *a1, int a2, int a3)
{
  int v4; // esi

  if ( a3 >= 0 )
  {
    v4 = sub_1015CB00(a1, a2, a3);
    sub_10153BE0(a1);
    return v4;
  }
  else
  {
    sub_100F7360(3, 145, 119, (int)"crypto\\bn\\bn_shift.c", 89);
    return 0;
  }
}

int __cdecl sub_1008E6DB(unsigned int a1, int a2, _BYTE *a3)
{
  int v3; // eax
  int v4; // eax

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( sub_10015312(a3) == 0 )
  {
    v4 = unknown_libname_126(a3);
    if ( v4 != 0 )
    {
      if ( v4 != 1 )
        goto LABEL_4;
      *(_DWORD *)(a2 + 4800) = 1;
    }
    else
    {
      *(_DWORD *)(a2 + 4800) = 0;
    }
    return 0;
  }
LABEL_4:
  v3 = sub_10027874(a1);
  sub_1003063B(v3, (int)&off_10405B08, 3, 2, "Overdraft Flag");
  return 3;
}

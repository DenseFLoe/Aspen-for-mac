int __cdecl sub_1008DB1B(unsigned int a1, int a2, _BYTE *a3)
{
  int v3; // eax
  int v4; // eax
  int v5; // eax

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( sub_10015312(a3) != 0 || (v4 = unknown_libname_126(a3)) < 0 )
  {
    v3 = sub_10027874(a1);
    sub_1003063B(v3, (int)&off_10405B08, 3, 2, "License Start Minutes");
    return 3;
  }
  else
  {
    if ( v4 <= 59 )
    {
      *(_DWORD *)(a2 + 5248) = v4;
      sub_1008E1CF(a2);
      return 0;
    }
    v5 = sub_10027874(a1);
    sub_1003063B(v5, (int)&off_10405B08, 4, 2, "License Start Minutes", a3, 59);
    return 4;
  }
}

int __cdecl sub_1008DD17(unsigned int a1, int a2, _BYTE *a3)
{
  int v3; // eax

  if ( a2 == 0 || a3 == nullptr )
    return 30;
  if ( sub_10015312(a3) == 0 )
  {
    *(_DWORD *)(a2 + 4724) = unknown_libname_126(a3);
    return 0;
  }
  v3 = sub_10027874(a1);
  sub_1003063B(v3, (int)&off_10405B08, 3, 2, "Conversion Time", a3);
  return 3;
}

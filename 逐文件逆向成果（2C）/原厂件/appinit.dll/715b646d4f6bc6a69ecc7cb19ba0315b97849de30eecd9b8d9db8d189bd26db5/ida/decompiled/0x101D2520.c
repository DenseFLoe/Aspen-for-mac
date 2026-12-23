int __cdecl sub_101D2520(int a1, int a2, int a3)
{
  char *v3; // eax
  char *v4; // edi
  int v6; // esi

  v3 = (char *)sub_101F47F0();
  v4 = v3;
  if ( v3 != nullptr )
  {
    v6 = sub_101D25A0(a1, v3, a3);
    sub_10148310(v4);
    return v6;
  }
  else
  {
    if ( (sub_100F7230() & 0xFFF) == 0x80 )
      sub_100F7360(14, 120, 114, (int)"crypto\\conf\\conf_def.c", 168);
    else
      sub_100F7360(14, 120, 2, (int)"crypto\\conf\\conf_def.c", 170);
    return 0;
  }
}

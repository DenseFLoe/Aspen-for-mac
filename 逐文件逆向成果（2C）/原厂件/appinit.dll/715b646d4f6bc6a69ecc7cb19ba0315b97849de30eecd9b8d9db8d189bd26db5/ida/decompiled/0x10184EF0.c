int __cdecl sub_10184EF0(int a1)
{
  int v1; // eax
  int v2; // esi
  int result; // eax
  int v4; // eax
  int v5; // [esp+4h] [ebp-4h] BYREF

  v1 = dword_1040C570;
  if ( dword_1040C570 < 0 )
  {
    v2 = sub_10154FF0(10, 0, 0, 0, 0, (int)sub_10184E90);
    if ( v2 == -1 )
    {
      sub_100F7360(38, 181, 144, (int)"crypto\\engine\\eng_dyn.c", 210);
      return 0;
    }
    sub_10148030(dword_1054E134);
    v4 = dword_1040C570;
    if ( dword_1040C570 < 0 )
      v4 = v2;
    dword_1040C570 = v4;
    sub_101480B0(dword_1054E134);
    v1 = dword_1040C570;
  }
  result = sub_1015C010(a1, v1);
  v5 = result;
  if ( result == 0 )
  {
    if ( sub_101851C0(a1, &v5) == 0 )
      return 0;
    return v5;
  }
  return result;
}

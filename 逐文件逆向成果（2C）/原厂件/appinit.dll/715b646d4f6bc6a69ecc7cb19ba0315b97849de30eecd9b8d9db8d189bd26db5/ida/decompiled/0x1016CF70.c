BOOL __cdecl sub_1016CF70(_DWORD *a1, int a2, unsigned int a3, int a4)
{
  unsigned int v4; // esi
  const char *v5; // ecx

  v4 = 0;
  if ( a3 == 0 )
    return sub_10148AF0((int)a1, (int)"\n", 1) > 0;
  while ( v4 % 0xF != 0 || (v4 == 0 || sub_101488F0(a1, (int)"\n") > 0) && sub_101485C0(a1, a4, 128) != 0 )
  {
    v5 = Default;
    if ( v4 != a3 - 1 )
      v5 = ":";
    if ( sub_10148E40((int)a1, (int)"%02x%s", *(unsigned __int8 *)(v4 + a2), v5) <= 0 )
      break;
    if ( ++v4 >= a3 )
      return sub_10148AF0((int)a1, (int)"\n", 1) > 0;
  }
  return false;
}

int __cdecl sub_10246DF0(const unsigned __int16 *a1)
{
  int v1; // esi
  int v2; // eax

  if ( !sub_10235A60((int)&dword_10412EA0) )
    return 0;
  v1 = 0;
  if ( dword_10412EA4 == 0 )
    return 0;
  while ( 1 )
  {
    v2 = wcscmp(**(const unsigned __int16 ***)(dword_10412EA0 + 4 * v1), a1);
    if ( v2 != 0 )
      v2 = v2 < 0 ? -1 : 1;
    if ( v2 == 0 )
      break;
    if ( ++v1 >= (unsigned int)dword_10412EA4 )
      return 0;
  }
  return *(_DWORD *)(dword_10412EA0 + 4 * v1);
}

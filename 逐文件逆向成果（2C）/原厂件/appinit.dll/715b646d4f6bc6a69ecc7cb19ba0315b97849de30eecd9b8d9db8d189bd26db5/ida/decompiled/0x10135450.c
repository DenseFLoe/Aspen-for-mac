BOOL __cdecl sub_10135450(int a1, _BYTE *a2)
{
  char v2; // al
  BOOL result; // eax

  result = true;
  if ( *a2 >= 0xC2u )
  {
    v2 = a2[1];
    if ( v2 < 0 && (v2 & 0xC0) != 0xC0 )
      return false;
  }
  return result;
}

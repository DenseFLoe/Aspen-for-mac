int __cdecl sub_100A9300(_BYTE *a1, char a2, char a3)
{
  _BYTE *v3; // ecx
  int result; // eax

  v3 = a1;
  result = 1;
  while ( *v3 != 0 )
  {
    if ( *v3 == a2 )
    {
      *v3 = a3;
      result = 0;
    }
    else
    {
      ++v3;
    }
  }
  return result;
}

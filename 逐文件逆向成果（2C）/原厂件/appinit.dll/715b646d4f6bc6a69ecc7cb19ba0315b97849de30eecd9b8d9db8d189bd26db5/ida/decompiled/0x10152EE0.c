_BYTE *__cdecl sub_10152EE0(_BYTE *a1, int a2)
{
  int v2; // ecx
  _BYTE *i; // eax

  v2 = a2;
  for ( i = a1; v2 != 0; ++i )
  {
    --v2;
    if ( *i == 0 )
      break;
  }
  return (_BYTE *)(i - a1);
}

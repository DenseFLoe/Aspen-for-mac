__int16 __stdcall sub_100F20C0(_BYTE *a1, char a2)
{
  _BYTE *v2; // edx
  char v3; // cl
  __int16 i; // si

  v2 = a1;
  v3 = *a1;
  for ( i = 0; v3 != 0; ++i )
  {
    if ( v3 == a2 )
      break;
    v3 = *++v2;
  }
  return i;
}

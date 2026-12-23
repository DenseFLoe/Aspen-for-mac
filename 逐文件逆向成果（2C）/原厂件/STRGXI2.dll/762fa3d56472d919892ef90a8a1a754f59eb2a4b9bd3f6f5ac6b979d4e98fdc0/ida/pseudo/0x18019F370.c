__int64 __fastcall sub_18019F370(_BYTE *a1)
{
  char v1; // al

  if ( a1 == nullptr || *a1 == 0 )
    return 0xFFFFFFFFLL;
  if ( *a1 != 42 )
    return 0;
  v1 = a1[1];
  if ( v1 == 57 )
    return (unsigned int)((char)a1[2] - 39);
  else
    return (unsigned int)(v1 - 48);
}

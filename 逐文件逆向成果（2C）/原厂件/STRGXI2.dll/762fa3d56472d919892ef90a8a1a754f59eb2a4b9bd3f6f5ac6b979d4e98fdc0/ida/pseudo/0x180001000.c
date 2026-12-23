__int64 __fastcall sub_180001000(_BYTE *a1, _BYTE *a2)
{
  _BYTE *v2; // rax
  char v3; // cl
  unsigned int v4; // r9d
  unsigned int v6; // r8d

  v2 = a1;
  v3 = *a1;
  v4 = 0;
  if ( v3 != 0 )
  {
    while ( v3 == *a2 )
    {
      v3 = *++v2;
      ++a2;
      if ( v3 == 0 )
        goto LABEL_4;
    }
    v6 = 1;
    if ( *v2 < *a2 )
      return (unsigned int)-1;
    return v6;
  }
  else
  {
LABEL_4:
    if ( *a2 != 0 )
      return 1;
    return v4;
  }
}

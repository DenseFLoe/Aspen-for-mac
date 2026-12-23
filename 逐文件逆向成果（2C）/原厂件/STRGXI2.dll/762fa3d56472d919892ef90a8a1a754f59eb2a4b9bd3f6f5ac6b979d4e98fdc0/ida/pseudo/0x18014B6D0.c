void __fastcall sub_18014B6D0(_BYTE *a1)
{
  _BYTE *i; // rbx
  unsigned int v2; // ecx

  for ( i = a1; *i != 0; ++i )
  {
    v2 = (char)*i;
    if ( v2 <= 0xFF && isalpha(v2) != 0 && islower((char)*i) != 0 )
      *i = toupper((char)*i);
  }
}

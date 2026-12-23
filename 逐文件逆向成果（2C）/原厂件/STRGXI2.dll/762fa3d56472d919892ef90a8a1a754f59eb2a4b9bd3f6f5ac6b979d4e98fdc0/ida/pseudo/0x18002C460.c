__int64 __fastcall sub_18002C460(unsigned int a1)
{
  int v1; // r8d
  int v2; // edx
  int i; // r9d
  int v5; // ecx
  int v6; // eax
  signed int v7; // r8d

  v1 = 0;
  v2 = 0;
  for ( i = 0; i < 8; ++i )
  {
    v5 = i;
    do
    {
      v6 = (a1 >> v5) & 1;
      if ( v2 != 0 )
      {
        if ( v6 != 0 )
        {
          v2 = 0;
          goto LABEL_9;
        }
      }
      else if ( v6 == 0 )
      {
        v2 = 0;
        goto LABEL_9;
      }
      v2 = 1;
LABEL_9:
      v5 += 8;
    }
    while ( v5 < 32 );
    v1 = v2 + 2 * v1;
  }
  v7 = v1 & 0x800000FF;
  if ( v7 >= 0 )
    return (unsigned int)v7;
  else
    return (((_BYTE)v7 - 1) | 0xFFFFFF00) + 1;
}

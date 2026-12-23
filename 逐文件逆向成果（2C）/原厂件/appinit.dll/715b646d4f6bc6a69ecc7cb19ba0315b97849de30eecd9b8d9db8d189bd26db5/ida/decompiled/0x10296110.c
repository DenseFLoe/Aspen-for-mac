int __stdcall sub_10296110(int a1)
{
  int v1; // edx
  unsigned int v2; // esi
  unsigned __int8 v3; // al
  int v4; // eax
  int v5; // eax

  v1 = 0;
  v2 = 0;
  while ( 1 )
  {
    v3 = *(_BYTE *)(v2 + a1);
    if ( (unsigned __int8)(v3 - 48) > 9u )
      break;
    v4 = v3 - 48;
LABEL_8:
    v5 = v1 + v4;
    v1 = 16 * v5;
    if ( v2 >= 3 )
      v1 = v5;
    if ( ++v2 >= 4 )
      return v1;
  }
  if ( (unsigned __int8)(v3 - 65) <= 5u )
  {
    v4 = v3 - 55;
    goto LABEL_8;
  }
  if ( (unsigned __int8)(v3 - 97) <= 5u )
  {
    v4 = v3 - 87;
    goto LABEL_8;
  }
  return 0;
}

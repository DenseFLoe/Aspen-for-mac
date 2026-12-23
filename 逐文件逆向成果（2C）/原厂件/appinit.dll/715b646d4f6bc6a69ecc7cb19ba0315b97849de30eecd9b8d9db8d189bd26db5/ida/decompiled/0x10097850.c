__int16 __cdecl sub_10097850(int a1, char *Destination, unsigned __int16 a3)
{
  if ( strlen((const char *)(a1 + 2)) > a3 )
    return 73;
  strcpy_s(Destination, 0x40u, (const char *)(a1 + 2));
  return 0;
}

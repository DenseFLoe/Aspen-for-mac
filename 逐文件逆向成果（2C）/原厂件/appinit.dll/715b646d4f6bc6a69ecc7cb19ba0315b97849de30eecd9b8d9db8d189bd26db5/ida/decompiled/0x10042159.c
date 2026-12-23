int __cdecl sub_10042159(unsigned int a1, char *Destination)
{
  int v2; // esi
  int *i; // esi
  int v5; // eax

  if ( a1 > 0x7CF )
    return 2501;
  v2 = (int)*(&dword_105134A8 + a1);
  if ( v2 == 0 )
    return 2502;
  for ( i = (int *)(v2 + 20192); ; i = (int *)(*i + 4) )
  {
    if ( sub_100224D0(*i) )
      return -1;
    v5 = sub_10022532(*i);
    if ( *(_DWORD *)(*(_DWORD *)(v5 + 36) + 19444) == 2 )
      break;
  }
  strncpy(Destination, (const char *)v5, 0x11u);
  Destination[17] = 0;
  return 0;
}

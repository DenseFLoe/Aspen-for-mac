int sub_10237790()
{
  int v0; // eax

  if ( !sub_10235A60((int)&dword_103D73A8) )
    return 0;
  v0 = 0;
  if ( dword_103D73AC == 0 )
    return 0;
  while ( *(_BYTE *)(*(_DWORD *)(dword_103D73A8 + 4 * v0) + 4) == 0 )
  {
    if ( ++v0 >= (unsigned int)dword_103D73AC )
      return 0;
  }
  return **(_DWORD **)(dword_103D73A8 + 4 * v0);
}

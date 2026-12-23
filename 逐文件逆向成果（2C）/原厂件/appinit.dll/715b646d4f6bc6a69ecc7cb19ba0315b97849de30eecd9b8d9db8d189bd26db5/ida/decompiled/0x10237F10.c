int sub_10237F10()
{
  unsigned int i; // eax
  int v1; // ecx

  for ( i = 0; i < dword_103D73AC; *(_BYTE *)(v1 + 4) = 1 )
    v1 = *(_DWORD *)(dword_103D73A8 + 4 * i++);
  dword_103D73B8 = 0;
  return sub_10242410();
}

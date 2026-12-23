int __cdecl sub_101E7890(char *Str1, size_t MaxCount, _DWORD *a3)
{
  unsigned int v4; // eax
  int v5; // eax

  if ( Str1 == nullptr )
    return 0;
  if ( MaxCount == 3 && strncmp(Str1, "DIR", 3u) == 0 )
  {
    *a3 |= 0x2906u;
    return 1;
  }
  v4 = sub_101E7000(Str1, MaxCount);
  if ( v4 == 0 )
    return 0;
  if ( (v4 & 0x10000) != 0 )
    return 0;
  v5 = sub_10158740(v4);
  if ( v5 == 0 )
    return 0;
  *a3 |= v5;
  return 1;
}

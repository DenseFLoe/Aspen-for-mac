int *__stdcall sub_10293900(int *a1)
{
  int v1; // edx
  unsigned int v2; // eax
  unsigned int v3; // esi

  if ( a1 == nullptr )
    return nullptr;
  v1 = *a1;
  if ( *a1 == 0 )
    return nullptr;
  v2 = a1[2];
  v3 = a1[1];
  if ( v2 < v3 )
  {
    while ( v2 < v3 )
    {
      if ( *(_BYTE *)(v1 + v2) > 0x20u )
        return a1;
      a1[2] = ++v2;
    }
    if ( v2 == v3 )
      a1[2] = v2 - 1;
  }
  return a1;
}

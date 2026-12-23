int __cdecl sub_10044D42(int a1, int a2)
{
  int v2; // ecx
  unsigned int v3; // edx

  if ( a1 == 0 || a2 == 0 )
    return -1;
  if ( (*(_BYTE *)(a2 + 407) & 1) != 0 )
  {
    strncpy((char *)(a1 + 661), (const char *)(a2 + 411), 0x80u);
    *(_BYTE *)(a1 + 789) = 0;
  }
  if ( (*(_BYTE *)(a2 + 407) & 2) != 0 )
  {
    v2 = *(_DWORD *)(a2 + 544);
    v3 = *(_DWORD *)(a1 + 4784);
    if ( v3 < -1 - v2 )
      *(_DWORD *)(a1 + 4784) = v3 + v2;
    else
      *(_DWORD *)(a1 + 4784) = -1;
  }
  return 0;
}

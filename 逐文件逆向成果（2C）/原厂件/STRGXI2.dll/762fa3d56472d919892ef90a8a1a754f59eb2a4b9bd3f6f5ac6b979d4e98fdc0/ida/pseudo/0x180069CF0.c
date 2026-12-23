__int64 __fastcall sub_180069CF0(__int64 a1, __int64 a2)
{
  int v4; // ecx
  unsigned int v5; // edx

  if ( a1 == 0 || a2 == 0 )
    return 0xFFFFFFFFLL;
  if ( (*(_BYTE *)(a2 + 411) & 1) != 0 )
  {
    strncpy((char *)(a1 + 661), (const char *)(a2 + 415), 0x80u);
    *(_BYTE *)(a1 + 789) = 0;
  }
  if ( (*(_BYTE *)(a2 + 411) & 2) != 0 )
  {
    v4 = *(_DWORD *)(a2 + 548);
    v5 = *(_DWORD *)(a1 + 4792);
    if ( v5 >= -1 - v4 )
    {
      *(_DWORD *)(a1 + 4792) = -1;
      return 0;
    }
    *(_DWORD *)(a1 + 4792) = v5 + v4;
  }
  return 0;
}

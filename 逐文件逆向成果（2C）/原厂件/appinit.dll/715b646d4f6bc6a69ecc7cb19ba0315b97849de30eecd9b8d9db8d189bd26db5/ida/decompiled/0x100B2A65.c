int __cdecl sub_100B2A65(_DWORD *a1, int a2, _DWORD *a3, void *a4, unsigned int a5)
{
  int v5; // eax
  int result; // eax
  _BYTE DstBuf[12]; // [esp+8h] [ebp-28h] BYREF
  _BYTE Src[28]; // [esp+14h] [ebp-1Ch] BYREF

  if ( a1 == nullptr )
    return 3501;
  if ( *a1 == 0 )
    return 3501;
  if ( a2 == 0 )
    return 3501;
  if ( a3 == nullptr )
    return 3501;
  v5 = *(_DWORD *)(a2 + 44);
  if ( v5 < 0 )
    return 3501;
  if ( v5 <= 0 )
    return 3514;
  if ( a3[13] == -1 )
  {
    if ( v5 > 1 )
      return 3513;
  }
  else if ( (unsigned int)v5 <= a3[13] )
  {
    return 3510;
  }
  result = sub_100B265C((int)a1, *(_DWORD *)(a2 + 40), DstBuf, a4, a5);
  if ( result == 0 )
  {
    if ( a3[8] != 0 )
      memmove(a3 + 9, Src, 0x10u);
    a3[5] = 0;
    a3[7] = *(_DWORD *)(a2 + 40);
    return 0;
  }
  return result;
}

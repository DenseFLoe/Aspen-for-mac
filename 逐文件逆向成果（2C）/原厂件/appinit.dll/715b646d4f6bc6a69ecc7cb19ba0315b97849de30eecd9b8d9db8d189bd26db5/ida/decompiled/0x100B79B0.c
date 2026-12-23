int __stdcall sub_100B79B0(int a1, unsigned __int16 a2)
{
  if ( *(_BYTE *)(a1 + 8) == 3 && a1 != -20 )
    return a1 + *(unsigned __int16 *)(a1 + 20 + 2 * a2 + 16);
  else
    return 0;
}

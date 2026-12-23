__int16 __stdcall sub_10096B70(int a1, unsigned __int16 a2)
{
  if ( a1 == 0 )
    return 16;
  if ( a2 < 0x404u )
    return 15;
  *(_DWORD *)(a1 + 84) = 0;
  return 0;
}

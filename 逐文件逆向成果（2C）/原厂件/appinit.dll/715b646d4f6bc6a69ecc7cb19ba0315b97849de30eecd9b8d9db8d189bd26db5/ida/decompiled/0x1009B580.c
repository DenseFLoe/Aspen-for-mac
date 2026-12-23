__int16 __stdcall sub_1009B580(int a1, int a2)
{
  _BYTE v3[176]; // [esp+8h] [ebp-B4h] BYREF

  sub_100B8900(a1 + 24, 4);
  if ( (*(_BYTE *)a1 & 4) != 0 )
  {
    sub_100B7E70(v3, a2);
    *(_WORD *)(a1 + 8) = 4;
    sub_100B7580(v3, a1 + 16, 144);
  }
  return 0;
}

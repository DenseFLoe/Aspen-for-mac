int __stdcall sub_1028EDD0(unsigned __int16 *a1, int a2)
{
  const unsigned __int16 *v3; // eax
  unsigned __int16 *v4; // edi
  const unsigned __int16 *v5; // eax
  _DWORD v6[9]; // [esp+8h] [ebp-3Ch] BYREF
  _DWORD v7[5]; // [esp+2Ch] [ebp-18h] BYREF

  v7[0] = -1773746972;
  v7[1] = 558297070;
  v7[2] = 541520756;
  v7[3] = -1102681626;
  v7[4] = 551117932;
  v6[0] = -1535735068;
  v6[1] = 558297070;
  v6[2] = 2135306868;
  v6[3] = 2135307896;
  v6[4] = 2135308908;
  v6[5] = -1253679007;
  v6[6] = -1254029230;
  v6[7] = -1102997434;
  v6[8] = 2135607867;
  if ( a1 == nullptr )
    return 0;
  if ( a2 == 0 )
    return 1;
  if ( (a2 & 1) != 0 && sub_1027A7F0(a1) || (a2 & 2) != 0 && sub_1027A770(a1) != 0 )
    return 0;
  v3 = (const unsigned __int16 *)sub_1027C230((int)v7, nullptr, nullptr, 0);
  v4 = (unsigned __int16 *)v3;
  if ( (a2 & 4) != 0 && sub_1027A540(a1, v3)
    || (sub_1027BC80(v4),
        v5 = (const unsigned __int16 *)sub_1027C230((int)v6, nullptr, nullptr, 0),
        v4 = (unsigned __int16 *)v5,
        (a2 & 8) != 0)
    && sub_1027A540(a1, v5) )
  {
    sub_1027BC80(v4);
    return 0;
  }
  else
  {
    sub_1027BC80(v4);
    return 1;
  }
}

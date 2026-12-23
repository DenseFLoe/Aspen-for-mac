__int64 __fastcall sub_180164E30(char a1)
{
  if ( (unsigned __int8)(a1 - 48) <= 9u )
    return *(unsigned __int16 *)&aF3vlpz7xjthuZj_0[2 * a1 - 32];
  if ( (unsigned __int8)(a1 - 65) <= 0x19u )
    return *(unsigned __int16 *)&aF3vlpz7xjthuZj_0[2 * a1 - 46];
  if ( (unsigned __int8)(a1 - 97) <= 0x19u )
    return *(unsigned __int16 *)&aF3vlpz7xjthuZj_0[2 * a1 - 58];
  if ( a1 == 44 )
    return unk_1804B8A3C;
  if ( a1 == 58 )
    return unk_1804B8A3E;
  return 0xFFFFFFFFLL;
}

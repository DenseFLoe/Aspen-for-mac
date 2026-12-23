__int64 __fastcall sub_1800B1160(_DWORD *Block, int a2)
{
  unsigned int v4; // esi

  v4 = 0;
  sub_180025630(2u, off_1804A3718[0], 957, aEntered_41);
  if ( Block == nullptr || (unsigned int)(a2 - 7) > 1 )
    return 5003;
  if ( Block[20] != 1 )
    v4 = sub_1800B0C50((__int64)Block, a2);
  Block[23] = 0;
  if ( a2 == 8 )
    free(Block);
  sub_180025630(2u, off_1804A3718[0], 985, "leaving with return code :%d", v4);
  return v4;
}

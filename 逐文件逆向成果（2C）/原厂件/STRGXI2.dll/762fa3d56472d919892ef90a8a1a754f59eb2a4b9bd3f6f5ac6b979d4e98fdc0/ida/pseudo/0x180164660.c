__int64 __fastcall sub_180164660(char *a1, _BYTE *a2, unsigned int a3)
{
  if ( a2 == nullptr || a3 < 8 || sub_18015E340(a1, a2, 7) == nullptr )
    return 4294967294LL;
  a2[7] = 0;
  return (unsigned int)sub_18015E590((__int64)a2, 7) != 0 ? 0xFFFFFFFE : 0;
}

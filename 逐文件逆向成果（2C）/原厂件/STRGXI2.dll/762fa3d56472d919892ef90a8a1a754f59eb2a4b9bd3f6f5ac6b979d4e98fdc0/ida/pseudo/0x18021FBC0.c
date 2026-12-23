__int64 __fastcall sub_18021FBC0(char *a1, _BYTE *a2, unsigned int a3)
{
  if ( a2 == nullptr || a3 < 8 || sub_1801AE460(a1, a2, 7) == nullptr )
    return 4294967294LL;
  a2[7] = 0;
  return (unsigned int)sub_1801AE6B0((__int64)a2, 7) != 0 ? 0xFFFFFFFE : 0;
}

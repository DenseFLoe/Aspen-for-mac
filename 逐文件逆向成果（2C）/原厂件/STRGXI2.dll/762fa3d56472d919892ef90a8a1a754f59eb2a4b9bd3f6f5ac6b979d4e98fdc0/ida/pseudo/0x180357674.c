unsigned __int64 __fastcall std::_Hash_seq(const unsigned __int8 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 i; // r8
  __int64 v4; // rax

  v2 = 0;
  for ( i = 0xCBF29CE484222325uLL; v2 < a2; i = 0x100000001B3LL * (v4 ^ i) )
    v4 = a1[v2++];
  return i ^ HIDWORD(i);
}

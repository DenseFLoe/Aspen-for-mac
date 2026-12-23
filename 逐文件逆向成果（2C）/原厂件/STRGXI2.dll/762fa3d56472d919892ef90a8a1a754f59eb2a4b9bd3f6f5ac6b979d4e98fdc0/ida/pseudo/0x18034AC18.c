unsigned __int64 __fastcall std::_LStrxfrm<unsigned short>(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rbx

  v4 = a2 - a1;
  v5 = a4 - a3;
  if ( v5 <= v4 )
    memcpy_s(a1, 2 * v4, a3, 2 * v5);
  return v5;
}

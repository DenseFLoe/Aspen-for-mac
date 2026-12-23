unsigned __int64 __cdecl rotl64(unsigned __int64 Value, int Shift)
{
  return __ROL8__(Value, Shift & 0x3F);
}

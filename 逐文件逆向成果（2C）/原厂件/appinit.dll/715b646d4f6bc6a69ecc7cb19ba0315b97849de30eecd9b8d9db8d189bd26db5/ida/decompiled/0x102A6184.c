__int64 __cdecl __crt_strtox::assemble_floating_point_value_t<double>(
        __crt_strtox *this,
        __int16 a2,
        int a3,
        unsigned __int64 a4)
{
  *(_DWORD *)(HIDWORD(a4) + 4) = a4 & 0xFFFFF | ((((unsigned __int8)this << 11) | (a2 + 1023) & 0x7FF) << 20);
  *(_DWORD *)HIDWORD(a4) = a3;
  return 0;
}

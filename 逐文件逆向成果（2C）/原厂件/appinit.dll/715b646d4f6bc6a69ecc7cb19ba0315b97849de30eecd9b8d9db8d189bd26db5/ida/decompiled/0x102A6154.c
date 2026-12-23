enum SLD_STATUS __cdecl __crt_strtox::assemble_floating_point_value_t<float>(
        __crt_strtox *this,
        bool a2,
        int a3,
        unsigned __int64 a4)
{
  *(_DWORD *)HIDWORD(a4) = a3 & 0x7FFFFF | ((unsigned __int8)this << 31) | ((unsigned __int8)(a2 + 127) << 23);
  return 0;
}

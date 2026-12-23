void __cdecl __crt_strtox::assemble_floating_point_snan<double>(__crt_strtox *this, _DWORD *a2)
{
  *a2 = 1;
  a2[1] = ((unsigned __int8)this << 31) | 0x7FF00000;
}

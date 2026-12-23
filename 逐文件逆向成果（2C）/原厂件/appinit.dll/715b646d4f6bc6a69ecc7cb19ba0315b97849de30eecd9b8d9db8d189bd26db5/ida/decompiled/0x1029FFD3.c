unsigned int __thiscall __crt_stdio_output::formatting_buffer::count<wchar_t>(
        __crt_stdio_output::formatting_buffer *this)
{
  if ( *((_DWORD *)this + 257) != 0 )
    return *((_DWORD *)this + 256) >> 2;
  else
    return 256;
}

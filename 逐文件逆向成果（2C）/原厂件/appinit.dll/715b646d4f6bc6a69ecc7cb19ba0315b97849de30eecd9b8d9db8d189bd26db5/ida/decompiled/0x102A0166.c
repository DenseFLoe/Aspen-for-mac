char *__thiscall __crt_stdio_output::formatting_buffer::scratch_data<char>(__crt_stdio_output::formatting_buffer *this)
{
  int v2; // edi
  unsigned int v3; // eax

  v2 = *((_DWORD *)this + 257);
  v3 = __crt_stdio_output::formatting_buffer::count<char>(this);
  if ( v2 != 0 )
    return (char *)(v2 + v3);
  else
    return (char *)this + v3;
}

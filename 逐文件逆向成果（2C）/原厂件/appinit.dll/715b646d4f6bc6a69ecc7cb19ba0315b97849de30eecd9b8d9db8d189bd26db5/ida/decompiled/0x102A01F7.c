// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
unsigned int __thiscall unknown_libname_128(int *this, unsigned int a2, unsigned int a3, char a4)
{
  __crt_stdio_output::formatting_buffer *v5; // ecx
  __crt_stdio_output::formatting_buffer *v6; // edi
  unsigned int result; // eax
  int v9; // edi
  int i; // ecx
  int v11; // edx
  int v12; // edx
  unsigned int v13; // ecx

  v5 = (__crt_stdio_output::formatting_buffer *)(this + 16);
  v6 = *((__crt_stdio_output::formatting_buffer **)v5 + 257);
  if ( v6 == nullptr )
    v6 = v5;
  result = __crt_stdio_output::formatting_buffer::count<wchar_t>(v5);
  v9 = (int)v6 + 2 * result - 2;
  *(this + 13) = v9;
  for ( i = v9; ; i = *(this + 13) )
  {
    v11 = *(this + 10);
    if ( v11 <= 0 && a2 == 0 )
      break;
    *(this + 10) = v11 - 1;
    v12 = a2 % a3;
    a2 /= a3;
    v13 = (unsigned __int16)(v12 + 48);
    if ( v13 > 0x39 )
      LOBYTE(v13) = v12 + 48 + 32 * (a4 ^ 1) + 7;
    result = *(this + 13);
    *(_WORD *)result = (char)v13;
    *(this + 13) -= 2;
  }
  *(this + 14) = (v9 - i) >> 1;
  *(this + 13) += 2;
  return result;
}

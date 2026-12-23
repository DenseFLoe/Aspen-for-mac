// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
int __thiscall unknown_libname_129(int *this, int a2, int a3, unsigned int a4, char a5)
{
  __crt_stdio_output::formatting_buffer *v6; // ecx
  __crt_stdio_output::formatting_buffer *v7; // edi
  char *v8; // ecx
  int v10; // edx
  int result; // eax
  char v12; // cl
  char *v13; // [esp+14h] [ebp-4h]
  unsigned __int64 v14; // 0:edi.4,4:ebx.4

  v6 = (__crt_stdio_output::formatting_buffer *)(this + 16);
  v7 = *((__crt_stdio_output::formatting_buffer **)v6 + 257);
  if ( v7 == nullptr )
    v7 = v6;
  HIDWORD(v14) = a3;
  v13 = (char *)v7 + __crt_stdio_output::formatting_buffer::count<char>(v6) - 1;
  v8 = v13;
  *(this + 13) = (int)v13;
  LODWORD(v14) = a2;
  while ( 1 )
  {
    v10 = *(this + 10);
    if ( v10 <= 0 )
    {
      result = HIDWORD(v14) | v14;
      if ( (HIDWORD(v14) | (unsigned int)v14) == 0 )
        break;
    }
    *(this + 10) = v10 - 1;
    v12 = v14 % a4 + 48;
    v14 /= a4;
    if ( v12 > 57 )
      v12 += 32 * (a5 ^ 1) + 7;
    *(_BYTE *)(*(this + 13))-- = v12;
    v8 = (char *)*(this + 13);
  }
  *(this + 14) = v13 - v8;
  ++*(this + 13);
  return result;
}

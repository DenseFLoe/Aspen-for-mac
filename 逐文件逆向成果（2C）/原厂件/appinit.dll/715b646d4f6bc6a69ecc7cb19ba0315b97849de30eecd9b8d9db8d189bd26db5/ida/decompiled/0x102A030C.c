int __thiscall sub_102A030C(int *this, unsigned int a2, unsigned int a3, unsigned int a4, char a5)
{
  __crt_stdio_output::formatting_buffer *v6; // ecx
  __crt_stdio_output::formatting_buffer *v7; // edi
  unsigned int v9; // ecx
  int v11; // edx
  int result; // eax
  unsigned __int64 v13; // rcx
  unsigned int v14; // ecx
  unsigned __int64 v15; // [esp-14h] [ebp-2Ch]
  unsigned int v16; // [esp+14h] [ebp-4h]

  v6 = (__crt_stdio_output::formatting_buffer *)(this + 16);
  v7 = *((__crt_stdio_output::formatting_buffer **)v6 + 257);
  if ( v7 == nullptr )
    v7 = v6;
  v16 = (unsigned int)v7 + 2 * __crt_stdio_output::formatting_buffer::count<wchar_t>(v6) - 2;
  v9 = v16;
  for ( *(this + 13) = v16; ; v9 = *(this + 13) )
  {
    v11 = *(this + 10);
    if ( v11 <= 0 )
    {
      result = a3 | a2;
      if ( (a3 | a2) == 0 )
        break;
    }
    v15 = __PAIR64__(a3, a2);
    *(this + 10) = v11 - 1;
    v13 = __PAIR64__(a3, a2) % a4;
    a2 = v15 / a4;
    v14 = (unsigned __int16)(v13 + 48);
    a3 = (v15 / a4) >> 32;
    if ( v14 > 0x39 )
      LOBYTE(v14) = v14 + 32 * (a5 ^ 1) + 7;
    *(_WORD *)*(this + 13) = (char)v14;
    *(this + 13) -= 2;
  }
  *(this + 14) = (int)(v16 - v9) >> 1;
  *(this + 13) += 2;
  return result;
}

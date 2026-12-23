struct __crt_stdio_input::format_string_parser<char> *__thiscall __crt_stdio_input::format_string_parser<char>::format_string_parser<char>(
        __crt_stdio_input::format_string_parser<char> *this,
        unsigned __int64 a2,
        const unsigned __int8 *a3)
{
  *(_QWORD *)this = a2;
  *((_DWORD *)this + 2) = a3;
  *((_DWORD *)this + 3) = 0;
  memset((char *)this + 44, 0, 0x20u);
  *((_DWORD *)this + 4) = 0;
  *((_WORD *)this + 10) = 0;
  *((_BYTE *)this + 22) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  *((_DWORD *)this + 10) = 0;
  return this;
}

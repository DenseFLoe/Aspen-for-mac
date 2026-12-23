struct __crt_stdio_input::format_string_parser<wchar_t> *__thiscall __crt_stdio_input::format_string_parser<wchar_t>::format_string_parser<wchar_t>(
        __crt_stdio_input::format_string_parser<wchar_t> *this,
        unsigned __int64 a2,
        const wchar_t *a3)
{
  *(_QWORD *)this = a2;
  *((_DWORD *)this + 2) = a3;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_BYTE *)this + 24) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_BYTE *)this + 44) = 0;
  *((_DWORD *)this + 12) = 0;
  return this;
}

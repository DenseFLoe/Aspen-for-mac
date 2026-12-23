void __thiscall __crt_win32_buffer<char,__crt_win32_buffer_no_resizing>::set_to_nullptr(
        __crt_win32_buffer<char, struct __crt_win32_buffer_no_resizing> *this)
{
  if ( *((_BYTE *)this + 20) != 0 )
    *((_BYTE *)this + 20) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
}

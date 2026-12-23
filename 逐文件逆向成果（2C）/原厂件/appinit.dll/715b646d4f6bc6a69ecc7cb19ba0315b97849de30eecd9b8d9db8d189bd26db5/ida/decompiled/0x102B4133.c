// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
int __thiscall __crt_win32_buffer<char,__crt_win32_buffer_no_resizing>::allocate(
        __crt_win32_buffer<char, struct __crt_win32_buffer_no_resizing> *this,
        unsigned int a2)
{
  if ( *((_BYTE *)this + 20) != 0 )
    *((_BYTE *)this + 20) = 0;
  *_errno() = 34;
  *((_DWORD *)this + 3) = 0;
  *((_BYTE *)this + 20) = 0;
  return 34;
}

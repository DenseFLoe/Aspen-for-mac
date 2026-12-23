int __thiscall __crt_win32_buffer<char,__crt_win32_buffer_public_dynamic_resizing>::allocate(void **this, size_t Size)
{
  int result; // eax

  unknown_libname_187((int)this);
  result = __crt_win32_buffer_public_dynamic_resizing::allocate(
             this + 2,
             Size,
             (const struct __crt_win32_buffer_debug_info *)this);
  if ( result != 0 )
  {
    *(this + 3) = nullptr;
    *((_BYTE *)this + 20) = 0;
  }
  else
  {
    *((_BYTE *)this + 20) = 1;
    *(this + 3) = (void *)Size;
    return 0;
  }
  return result;
}

int __thiscall sub_102B8A53(void **this, size_t Size)
{
  int result; // eax

  __crt_win32_buffer<wchar_t,__crt_win32_buffer_internal_dynamic_resizing>::_deallocate(this);
  result = __crt_win32_buffer_internal_dynamic_resizing::allocate(this + 2, Size);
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

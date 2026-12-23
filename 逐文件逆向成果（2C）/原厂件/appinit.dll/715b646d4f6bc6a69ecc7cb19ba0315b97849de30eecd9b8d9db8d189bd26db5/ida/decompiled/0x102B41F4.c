char *__thiscall __crt_win32_buffer<char,__crt_win32_buffer_public_dynamic_resizing>::detach(
        __crt_win32_buffer<char, struct __crt_win32_buffer_public_dynamic_resizing> *this)
{
  void *v2; // edi
  int v3; // eax

  v2 = *((void **)this + 2);
  if ( v2 == nullptr || *((_DWORD *)this + 4) == 0 )
    return nullptr;
  if ( *((_BYTE *)this + 20) == 0 )
  {
    v2 = malloc(*((_DWORD *)this + 4));
    memcpy_s(v2, *((_DWORD *)this + 4), *((const void *const *)this + 2), *((_DWORD *)this + 3));
  }
  v3 = *(_DWORD *)this;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 2) = v3;
  *((_DWORD *)this + 3) = *((_DWORD *)this + 1);
  return (char *)v2;
}

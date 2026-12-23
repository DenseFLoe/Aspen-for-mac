wchar_t *__thiscall __crt_win32_buffer<wchar_t,__crt_win32_buffer_public_dynamic_resizing>::detach(
        __crt_win32_buffer<wchar_t, struct __crt_win32_buffer_public_dynamic_resizing> *this)
{
  void *v2; // edi
  int v3; // eax
  int v4; // eax

  v2 = *((void **)this + 2);
  if ( v2 == nullptr )
    return nullptr;
  v3 = *((_DWORD *)this + 4);
  if ( v3 == 0 )
    return nullptr;
  if ( *((_BYTE *)this + 20) == 0 )
  {
    v2 = malloc(2 * v3);
    memcpy_s(v2, *((_DWORD *)this + 4), *((const void *const *)this + 2), *((_DWORD *)this + 3));
  }
  v4 = *(_DWORD *)this;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 2) = v4;
  *((_DWORD *)this + 3) = *((_DWORD *)this + 1);
  return (wchar_t *)v2;
}

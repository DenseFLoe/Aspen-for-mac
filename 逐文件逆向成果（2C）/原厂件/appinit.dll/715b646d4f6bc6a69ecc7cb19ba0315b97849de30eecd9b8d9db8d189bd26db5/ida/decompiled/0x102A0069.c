char __thiscall __crt_stdio_output::formatting_buffer::ensure_buffer_is_big_enough<wchar_t>(
        __crt_stdio_output::formatting_buffer *this,
        unsigned int a2)
{
  char v4; // bl
  size_t v5; // esi
  void *v6; // eax
  void *v7; // [esp+8h] [ebp-4h] BYREF

  if ( a2 <= 0x3FFFFFFF )
  {
    v4 = 0;
    v5 = 4 * a2;
    if ( (*((_DWORD *)this + 257) != 0 || v5 > 0x400) && v5 > *((_DWORD *)this + 256) )
    {
      v6 = _malloc_base(v5);
      v7 = v6;
      if ( v6 != nullptr )
      {
        __crt_unique_heap_ptr<char,__crt_internal_free_policy>::operator=(
          (__crt_stdio_output::formatting_buffer *)((char *)this + 1028),
          (struct __crt_unique_heap_ptr<char, struct __crt_internal_free_policy> *)&v7);
        v6 = v7;
        v4 = 1;
        *((_DWORD *)this + 256) = v5;
      }
      _free_base(v6);
      return v4;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    *_errno() = 12;
    return 0;
  }
}

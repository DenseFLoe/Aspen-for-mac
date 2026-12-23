void __thiscall __crt_scoped_stack_ptr<wchar_t>::~__crt_scoped_stack_ptr<wchar_t>(
        __crt_scoped_stack_ptr<wchar_t> *this)
{
  _DWORD *v1; // eax

  if ( *(_DWORD *)this != 0 )
  {
    v1 = (_DWORD *)(*(_DWORD *)this - 8);
    if ( *v1 == 56797 )
      free(v1);
  }
}

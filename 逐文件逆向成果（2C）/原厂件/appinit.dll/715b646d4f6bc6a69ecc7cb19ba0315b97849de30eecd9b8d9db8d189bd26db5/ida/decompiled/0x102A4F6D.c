// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
void __thiscall __crt_win32_buffer<wchar_t,__crt_win32_buffer_internal_dynamic_resizing>::_deallocate(void **this)
{
  if ( *((_BYTE *)this + 20) != 0 )
  {
    _free_base(*(this + 2));
    *((_BYTE *)this + 20) = 0;
  }
}

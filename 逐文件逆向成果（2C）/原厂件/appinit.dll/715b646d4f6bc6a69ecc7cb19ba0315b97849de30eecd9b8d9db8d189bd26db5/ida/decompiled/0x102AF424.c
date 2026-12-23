void __thiscall __crt_stdio_input::scanset_buffer<wchar_t>::reset(void **this)
{
  unsigned __int8 *v1; // eax

  v1 = __crt_stdio_input::scanset_storage<2>::data(this);
  if ( v1 != nullptr )
    memset(v1, 0, 0x2000u);
}

void __thiscall __crt_stdio_input::scanset_buffer<wchar_t>::set(void **this, wchar_t a2)
{
  unsigned __int8 *v2; // eax

  v2 = __crt_stdio_input::scanset_storage<2>::data(this);
  v2[a2 >> 3] |= 1 << (a2 & 7);
}

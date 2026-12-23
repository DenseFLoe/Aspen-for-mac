bool __thiscall __crt_stdio_input::scanset_buffer<wchar_t>::test(void **this, wchar_t a2)
{
  return ((unsigned __int8)(1 << (a2 & 7)) & __crt_stdio_input::scanset_storage<2>::data(this)[a2 >> 3]) != 0;
}

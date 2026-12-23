void __thiscall __crt_stdio_input::scanset_buffer<wchar_t>::invert(void **this)
{
  unsigned __int8 *v1; // eax
  int v2; // edx
  int v3; // esi

  v1 = __crt_stdio_input::scanset_storage<2>::data(this);
  v2 = 0;
  v3 = v1 + 0x2000 < v1 ? 0 : 0x2000;
  if ( v1 < v1 + 0x2000 )
  {
    do
    {
      *v1 = ~*v1;
      ++v1;
      ++v2;
    }
    while ( v2 != v3 );
  }
}

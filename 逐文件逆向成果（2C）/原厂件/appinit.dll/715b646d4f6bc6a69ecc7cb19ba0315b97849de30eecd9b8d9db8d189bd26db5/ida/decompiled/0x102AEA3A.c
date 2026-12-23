void __thiscall __crt_stdio_input::scanset_buffer<unsigned char>::invert(
        __crt_stdio_input::scanset_buffer<unsigned char> *this)
{
  int v1; // edx
  int v2; // esi

  v1 = 0;
  v2 = (__crt_stdio_input::scanset_buffer<unsigned char> *)((char *)this + 32) < this ? 0 : 32;
  if ( this < (__crt_stdio_input::scanset_buffer<unsigned char> *)((char *)this + 32) )
  {
    do
    {
      *(_BYTE *)this = ~*(_BYTE *)this;
      this = (__crt_stdio_input::scanset_buffer<unsigned char> *)((char *)this + 1);
      ++v1;
    }
    while ( v1 != v2 );
  }
}

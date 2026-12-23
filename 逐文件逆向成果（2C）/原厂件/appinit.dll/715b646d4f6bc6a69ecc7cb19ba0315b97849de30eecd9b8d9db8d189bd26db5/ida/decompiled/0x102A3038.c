void __thiscall __crt_stdio_output::stream_output_adapter<char>::write_string(
        __crt_stdio_output::stream_output_adapter<char> *this,
        const char *a2,
        int a3,
        __crt_stdio_output::output_adapter_common<char, class __crt_stdio_output::stream_output_adapter<char>> *a4,
        struct __crt_deferred_errno_cache *a5)
{
  if ( (*(_DWORD *)(*(_DWORD *)this + 12) & 0x1000) == 0 || *(_DWORD *)(*(_DWORD *)this + 4) != 0 )
    __crt_stdio_output::output_adapter_common<char,__crt_stdio_output::stream_output_adapter<char>>::write_string_impl(
      this,
      a2,
      a3,
      (int *const)a4,
      a5);
  else
    *(_DWORD *)a4 += a3;
}

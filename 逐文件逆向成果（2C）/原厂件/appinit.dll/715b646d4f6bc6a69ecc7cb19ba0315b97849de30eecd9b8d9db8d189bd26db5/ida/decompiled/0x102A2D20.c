char __thiscall __crt_stdio_output::string_output_adapter<wchar_t>::write_character(
        __crt_stdio_output::string_output_adapter<wchar_t> *this,
        wchar_t a2,
        int *const a3)
{
  int v4; // ecx

  v4 = *(_DWORD *)this;
  if ( *(_DWORD *)(v4 + 8) == *(_DWORD *)(v4 + 4) )
  {
    if ( *(_BYTE *)(v4 + 12) != 0 )
      ++*a3;
    else
      *a3 = -1;
    return *(_BYTE *)(*(_DWORD *)this + 12);
  }
  else
  {
    ++*a3;
    ++*(_DWORD *)(*(_DWORD *)this + 8);
    ***(_WORD ***)this = a2;
    **(_DWORD **)this += 2;
    return 1;
  }
}

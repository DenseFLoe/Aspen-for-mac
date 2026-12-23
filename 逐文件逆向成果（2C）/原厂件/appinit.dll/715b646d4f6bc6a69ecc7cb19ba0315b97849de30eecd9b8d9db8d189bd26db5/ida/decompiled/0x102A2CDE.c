char __thiscall __crt_stdio_output::string_output_adapter<char>::write_character(
        __crt_stdio_output::string_output_adapter<char> *this,
        char a2,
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
    *(_BYTE *)(**(_DWORD **)this)++ = a2;
    return 1;
  }
}

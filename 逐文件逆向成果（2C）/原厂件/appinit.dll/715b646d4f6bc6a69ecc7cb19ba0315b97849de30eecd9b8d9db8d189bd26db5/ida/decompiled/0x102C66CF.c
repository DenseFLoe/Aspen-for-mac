wint_t __cdecl _putwch_nolock(wchar_t Character)
{
  DWORD NumberOfCharsWritten; // [esp+0h] [ebp-4h] BYREF

  if ( ((int (__cdecl *)())__dcrt_lowio_ensure_console_output_initialized)() != 0
    && __dcrt_write_console(&Character, 1u, &NumberOfCharsWritten) != 0 )
  {
    return Character;
  }
  else
  {
    return -1;
  }
}

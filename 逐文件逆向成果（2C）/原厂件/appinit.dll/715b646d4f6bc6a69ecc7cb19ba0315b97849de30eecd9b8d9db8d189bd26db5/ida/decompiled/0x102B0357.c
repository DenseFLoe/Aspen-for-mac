// Microsoft VisualC universal runtime
// Microsoft VisualC universal runtime
char __stdcall __crt_stdio_input::input_processor<wchar_t,__crt_stdio_input::string_input_adapter<wchar_t>>::write_character(
        _BYTE *a1,
        int a2,
        char **a3,
        rsize_t *a4,
        wchar_t WCh)
{
  errno_t v5; // eax
  int v6; // ecx
  int v8; // eax
  int SizeConverted; // [esp+Ch] [ebp-4h] BYREF

  SizeConverted = 0;
  if ( a2 == -1 )
  {
    v5 = wctomb_s(&SizeConverted, *a3, 5u, WCh);
    if ( v5 != 0 )
    {
      if ( v5 == 22 || v5 == 34 )
        _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    else
    {
      v6 = SizeConverted;
      *a3 += SizeConverted;
      *a4 -= v6;
    }
  }
  else
  {
    if ( wctomb_s(&SizeConverted, *a3, *a4, WCh) == 34 )
    {
      *a1 = 0;
      return 0;
    }
    v8 = SizeConverted;
    if ( SizeConverted > 0 )
    {
      *a3 += SizeConverted;
      *a4 -= v8;
    }
  }
  return 1;
}

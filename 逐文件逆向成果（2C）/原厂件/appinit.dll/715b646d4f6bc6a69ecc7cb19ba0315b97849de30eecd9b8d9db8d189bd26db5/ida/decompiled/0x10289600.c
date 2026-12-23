void sub_10289600()
{
  wchar_t *v0; // esi
  int v1; // eax
  __int16 v2; // cx
  int (__stdcall *v3)(__int128 *); // ebx
  int (__stdcall *v4)(__int128 *, wchar_t **); // edi
  int v5; // eax
  void (__stdcall *v6)(wchar_t **); // esi
  wchar_t *Source; // [esp+0h] [ebp-18h] BYREF
  __int128 v8; // [esp+4h] [ebp-14h] BYREF

  if ( dword_104E43F4 == 0 && dword_104E43F8 == 0 )
  {
    memset(word_104E4348, 0, 0xA2u);
    if ( sub_10260400() )
    {
      v0 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(word_104E4348, 0x50u, v0);
      sub_1027BC80(v0);
      v1 = 1;
      v2 = 1;
    }
    else
    {
      v1 = 0;
      xmmword_104E4338 = 0;
      v2 = 0;
    }
    word_104E43F0 = v2;
    dword_104E43F4 = v1;
    dword_104E43EC = v1;
    Source = nullptr;
    v3 = (int (__stdcall *)(__int128 *))sub_10278090();
    v4 = (int (__stdcall *)(__int128 *, wchar_t **))sub_10278250();
    v5 = sub_10276D60();
    v6 = (void (__stdcall *)(wchar_t **))v5;
    if ( v3 != nullptr && v4 != nullptr && v5 != 0 )
    {
      v8 = 0;
      if ( v3(&v8) == 0 && v4(&v8, &Source) == 0 )
      {
        sub_1027ACC0(word_104E4348, 0x50u, Source);
        ++word_104E43F0;
        dword_104E43F4 = 1;
        if ( Source != nullptr )
          v6(&Source);
      }
    }
    dword_104E43F8 = 1;
    dword_104E43F4 = 1;
  }
}

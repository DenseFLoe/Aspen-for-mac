wchar_t *__usercall sub_102831E0@<eax>(int a1@<ebp>, int a2@<edi>)
{
  wchar_t *result; // eax
  wchar_t *v3; // esi
  int v4; // ecx
  __int16 v5; // ax
  int v6; // esi
  wchar_t *v7; // edi

  if ( dword_104DE444 == 0 || dword_104DE2DC != 0 || (result = (wchar_t *)sub_1026E130(0x80000)) != nullptr )
  {
    dword_104DE2E0 = nullptr;
    dword_104DE2D8 = 0;
    dword_104DE2DC = 0;
    memset(word_104DE2F8, 0, sizeof(word_104DE2F8));
    if ( sub_10260350() )
    {
      v3 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(word_104DE2F8, 0x28u, v3);
      sub_1027BC80(v3);
      v4 = 1;
      v5 = 1;
    }
    else
    {
      v4 = 0;
      xmmword_104DE2E4 = 0;
      v5 = 0;
    }
    word_104DE440 = v5;
    result = word_1053F3C0;
    dword_104DE444 = v4;
    dword_104DE2F4 = v4;
    do
    {
      *(_OWORD *)result = 0;
      *((_OWORD *)result + 1) = 0;
      *((_QWORD *)result + 4) = 0;
      result += 40;
    }
    while ( (int)result < (int)&word_1053F500 );
    if ( v4 == 0 )
    {
      result = (wchar_t *)sub_10260350();
      if ( result != nullptr )
      {
        dword_104DE444 = 1;
      }
      else
      {
        word_104DE440 = 0;
        dword_104DE2DC = 0;
        result = (wchar_t *)sub_10283350();
        if ( dword_104DE444 == 0 )
        {
          result = (wchar_t *)sub_10282A60(a1, a2);
          if ( dword_104DE444 == 0 )
          {
            v6 = 0;
            if ( dword_104DE2D8 > 0 )
            {
              v7 = word_1053F3C0;
              do
              {
                result = (wchar_t *)sub_1027ACC0(&word_104DE2F8[41 * (unsigned __int16)word_104DE440], 0x28u, v7);
                if ( result == (wchar_t *)1 )
                {
                  ++word_104DE440;
                  dword_104DE444 = 1;
                }
                ++v6;
                v7 += 40;
              }
              while ( v6 < dword_104DE2D8 );
            }
            dword_104DE2DC = 1;
          }
        }
      }
    }
  }
  return result;
}

void __stdcall sub_10282ED0(wchar_t *Source, int a2)
{
  wchar_t *v2; // esi
  _DWORD v3[3]; // [esp+8h] [ebp-34h] BYREF
  _DWORD v4[3]; // [esp+14h] [ebp-28h] BYREF
  _DWORD v5[3]; // [esp+20h] [ebp-1Ch] BYREF
  _DWORD v6[3]; // [esp+2Ch] [ebp-10h] BYREF

  v2 = nullptr;
  if ( Source != nullptr && sub_1027AFE0(Source) != 0 )
  {
    if ( sub_10262FC0((int)Source) != 0 )
    {
      v6[0] = -1637949981;
      v6[1] = -1102647314;
      v6[2] = 2008652660;
      v2 = (wchar_t *)sub_1027C230((int)v6, nullptr, nullptr, 0);
    }
    else if ( sub_10263090((int)Source) != 0 )
    {
      v5[0] = -1637949981;
      v5[1] = -1102647314;
      v5[2] = 2008646004;
      v2 = (wchar_t *)sub_1027C230((int)v5, nullptr, nullptr, 0);
    }
    else if ( sub_10262550((int)Source) != 0 )
    {
      v4[0] = -1637949981;
      v4[1] = -1102647314;
      v4[2] = 2008673908;
      v2 = (wchar_t *)sub_1027C230((int)v4, nullptr, nullptr, 0);
    }
    else
    {
      if ( !sub_1027ACC0(&word_104DE2F8[41 * (unsigned __int16)word_104DE440], 0x28u, Source) )
        return;
      if ( a2 != 0 )
      {
        v3[0] = -1637949981;
        v3[1] = -1102647314;
        v3[2] = 2008628084;
        v2 = (wchar_t *)sub_1027C230((int)v3, nullptr, nullptr, 0);
        sub_1027ABF0(&word_104DE2F8[41 * (unsigned __int16)word_104DE440], 0x28u, v2);
        if ( v2 != nullptr )
        {
          sub_1027BC80(v2);
          v2 = nullptr;
        }
      }
      ++word_104DE440;
      dword_104DE444 = 1;
    }
    if ( v2 != nullptr )
    {
      if ( dword_104DE2D8 < 4 && sub_1027ACC0(&word_1053F3C0[40 * dword_104DE2D8], 0x28u, Source) )
      {
        sub_1027ABF0(&word_1053F3C0[40 * dword_104DE2D8], 0x28u, v2);
        ++dword_104DE2D8;
      }
      sub_1027BC80(v2);
    }
  }
}

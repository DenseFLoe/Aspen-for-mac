int sub_1027FCC0()
{
  wchar_t *v0; // esi

  memset(&word_104DAAD8, 0, 0x204u);
  if ( sub_101F47F0() != 0 )
  {
    v0 = (wchar_t *)sub_1027BCD0(0x407u);
    sub_1027ACC0(&word_104DAAD8, 0x101u, v0);
    sub_1027BC80(v0);
    word_104DACE0 = 1;
    dword_104DACE4 = 1;
    dword_104DACDC = 1;
    return 1;
  }
  else
  {
    dword_104DAA48 = sub_1027BCD0(0x3F7u);
    dword_104DAA4C = sub_1027BCD0(0);
    dword_104DAA50 = 7;
    dword_104DAA54 = 0;
    dword_104DAA58 = sub_1027BCD0(0x3F8u);
    dword_104DAA5C = sub_1027BCD0(0);
    dword_104DAA60 = 8;
    dword_104DAA64 = 0;
    dword_104DAA68 = sub_1027BCD0(0x3F9u);
    dword_104DAA6C = sub_1027BCD0(0x3FEu);
    dword_104DAA70 = 4;
    dword_104DAA74 = 0;
    dword_104DAA78 = sub_1027BCD0(0x417u);
    dword_104DAA7C = sub_1027BCD0(0x418u);
    dword_104DAA80 = 9;
    dword_104DAA84 = 0;
    dword_104DAA88 = sub_1027BCD0(0x3FAu);
    dword_104DAA8C = sub_1027BCD0(0x400u);
    dword_104DAA90 = 5;
    dword_104DAA94 = 0;
    dword_104DAA98 = sub_1027BCD0(0x3FAu);
    dword_104DAA9C = sub_1027BCD0(0x401u);
    dword_104DAAA0 = 5;
    dword_104DAAA4 = 0;
    dword_104DAAA8 = sub_1027BCD0(0x3FBu);
    dword_104DAAAC = sub_1027BCD0(0x403u);
    dword_104DAAB0 = 6;
    dword_104DAAB4 = 0;
    dword_104DAAB8 = sub_1027BCD0(0x414u);
    dword_104DAABC = sub_1027BCD0(0x415u);
    dword_104DAAC0 = 9;
    dword_104DAAC4 = 1;
    dword_104DAAC8 = sub_1027BCD0(0x40Fu);
    dword_104DAACC = sub_1027BCD0(0x410u);
    word_104DACE0 = 0;
    dword_104DACE4 = 0;
    dword_104DACDC = 0;
    dword_104DAAD0 = 7;
    dword_104DAAD4 = 0;
    return 1;
  }
}

__int64 __fastcall sub_1801F9E10(unsigned int a1)
{
  unsigned int v1; // edx
  unsigned int v2; // eax

  v1 = 3534;
  if ( *((_DWORD *)&unk_1804DE780 + a1 + 12) != 0 )
  {
    v2 = *((_DWORD *)&unk_1804DE780 + a1 + 24);
    if ( v2 >= dword_1804DEA2C && v2 <= dword_1804DEA30 )
      return 0;
  }
  return v1;
}

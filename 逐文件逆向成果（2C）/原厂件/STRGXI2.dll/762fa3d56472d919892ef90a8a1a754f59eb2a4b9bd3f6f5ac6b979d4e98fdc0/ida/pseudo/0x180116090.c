__int64 __fastcall sub_180116090(unsigned int a1)
{
  unsigned int v1; // edx
  unsigned int v2; // eax

  v1 = 3534;
  if ( *((_DWORD *)&unk_1804A1DE0 + a1 + 9) != 0 )
  {
    v2 = *((_DWORD *)&unk_1804A1DE0 + a1 + 18);
    if ( v2 >= dword_1804A1FEC && v2 <= dword_1804A1FF0 )
      return 0;
  }
  return v1;
}

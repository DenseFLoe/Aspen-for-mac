int __cdecl sub_1013F490(int a1, int a2)
{
  int v2; // eax

  v2 = (*(int (__cdecl **)(_DWORD, int))(a1 + 368))(*(_DWORD *)(a1 + 372), a2);
  if ( (v2 & 0xFFFF0000) != 0 )
    return 0;
  else
    return (1 << (v2 & 0x1F)) & dword_1036AF48[8 * (unsigned __int8)byte_1036B448[v2 >> 8] + ((v2 >> 5) & 7)];
}

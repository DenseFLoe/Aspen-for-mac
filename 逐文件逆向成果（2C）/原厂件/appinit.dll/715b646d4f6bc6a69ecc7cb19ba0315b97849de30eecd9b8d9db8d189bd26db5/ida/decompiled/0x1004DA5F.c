int __cdecl sub_1004DA5F(int a1, unsigned int a2, int a3, int a4, void *Src, size_t Size, char *a7)
{
  void *Srca; // [esp+1Ch] [ebp+14h]

  if ( Src != nullptr && Size > 0x10 || a7 == nullptr )
    return 3501;
  if ( a2 > 3 )
    return 3518;
  if ( (unsigned int)(a3 - 1) > 0xB )
    return 3519;
  Srca = (void *)sub_1004D7EB(1, a1, a3);
  if ( (int)Srca < 0 )
    return 3520;
  memset(a7, 0, 0x38u);
  *((_DWORD *)a7 + 8) = 0;
  *((_DWORD *)a7 + 2) = Srca;
  *(_DWORD *)a7 = a2;
  *((_DWORD *)a7 + 1) = a3;
  *((_DWORD *)a7 + 3) = a4;
  if ( Src != nullptr )
    memmove(a7 + 36, Src, Size);
  return 0;
}

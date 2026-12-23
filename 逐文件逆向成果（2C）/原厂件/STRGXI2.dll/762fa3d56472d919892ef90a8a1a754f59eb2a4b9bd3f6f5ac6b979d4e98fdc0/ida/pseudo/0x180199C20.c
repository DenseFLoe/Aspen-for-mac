__int64 __fastcall sub_180199C20(int a1, unsigned int a2, int a3, int a4, void *Src, unsigned int a6, char *a7)
{
  int v11; // r15d

  if ( Src != nullptr && a6 > 0x10 || a7 == nullptr )
    return 3501;
  if ( a2 > 3 )
    return 3518;
  if ( (unsigned int)(a3 - 1) > 0xA )
    return 3519;
  if ( (unsigned int)(a1 - 1) > 0x10 )
    return 3520;
  v11 = byte_1804080E0[12 * a1 + a3];
  memset(a7, 0, 0x38u);
  *(_DWORD *)a7 = a2;
  *((_DWORD *)a7 + 1) = a3;
  *((_DWORD *)a7 + 2) = v11;
  *((_DWORD *)a7 + 3) = a4;
  *((_DWORD *)a7 + 8) = 0;
  if ( Src != nullptr )
    memmove(a7 + 36, Src, (int)a6);
  return 0;
}

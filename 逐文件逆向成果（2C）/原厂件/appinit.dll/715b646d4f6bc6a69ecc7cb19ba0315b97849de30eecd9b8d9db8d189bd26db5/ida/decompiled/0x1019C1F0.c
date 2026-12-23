BOOL __cdecl sub_1019C1F0(int a1, char *Src, size_t a3, char *a4, size_t Size, char *a6, size_t a7)
{
  _DWORD **v7; // edi
  BOOL result; // eax
  char *v9; // edx
  size_t v10; // ebp
  size_t v11; // esi
  size_t v12; // eax
  int v13; // [esp-4h] [ebp-Ch]

  v7 = (_DWORD **)a1;
  v13 = a1;
  a1 = 16;
  result = sub_1019C020(v13);
  if ( result )
  {
    v9 = Src;
    v10 = a7;
    v11 = a3;
    if ( Src == nullptr )
      v11 = 0;
    v12 = Size;
    if ( a4 == nullptr )
      v12 = 0;
    Size = v12;
    if ( a6 == nullptr )
      v10 = 0;
    *((_BYTE *)v7 + 64) = (v10 + v11 + v12) >> 24;
    *((_BYTE *)v7 + 65) = (v10 + v11 + v12) >> 16;
    *((_BYTE *)v7 + 66) = (unsigned __int16)(v10 + v11 + v12) >> 8;
    *((_BYTE *)v7 + 67) = v10 + v11 + v12;
    *((_WORD *)v7 + 34) = 0;
    *((_BYTE *)v7 + 70) = 0;
    *((_BYTE *)v7 + 71) = *((_BYTE *)v7 + 12) + 16;
    v7[20] = (_DWORD *)8;
    return sub_1019C0A0((int)v7, v9, v11) != 0
        && sub_1019C0A0((int)v7, a4, Size) != 0
        && sub_1019C0A0((int)v7, a6, v10) != 0
        && sub_1019C0A0((int)v7, byte_1040C6A4, 1u) != 0
        && sub_1019BFB0((int)v7)
        && sub_101675B0((void **)*v7, v7[2], nullptr, (int)(v7 + 21), nullptr, 1) != 0
        && sub_101678A0(*v7, (char *)v7 + 84, &a1, (char *)v7[3] + (_DWORD)v7 + 84, (void *)0x10) != 0
        && a1 == 16
        && sub_101678A0(*v7, (char *)v7 + 100, &a1, (char *)v7 + 84, (void *)0x10) != 0
        && a1 == 16
        && (v7[3] == (_DWORD *)16
         || sub_101678A0(*v7, (char *)v7 + 116, &a1, (char *)v7 + 100, (void *)0x10) != 0 && a1 == 16);
  }
  return result;
}

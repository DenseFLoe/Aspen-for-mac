__int64 __fastcall sub_18009E090(LPCCH lpMultiByteStr, int a2)
{
  __int64 v4; // rax
  int v5; // esi
  int v6; // ebx
  FILE *v7; // rax
  FILE *v9; // rax
  const CHAR *v10; // rdx

  sub_180025630(2u, off_1804A1C10[0], 239, "pcFileName 0x%0X, uiOpenMode 0x%0X", (_DWORD)lpMultiByteStr, a2);
  v4 = -1;
  do
    ++v4;
  while ( lpMultiByteStr[v4] != 0 );
  if ( (unsigned int)(v4 - 1) > 0x3FE )
    return 901;
  v5 = a2 & 3;
  if ( (unsigned int)(v5 - 1) > 1 )
    return 901;
  v6 = a2 & 0x70;
  if ( ((v6 - 16) & 0xFFFFFFCF) != 0 || v6 == 48 || v5 == 1 && v6 != 64 )
    return 901;
  if ( (a2 & 0xFFFFFF88) != 0 )
    return 901;
  sub_180025630(2u, off_1804A1C10[0], 273, "After validations - pcFileName %s", lpMultiByteStr);
  if ( v5 == 1 )
  {
    v7 = sub_180031CA0(lpMultiByteStr, aRt_3);
    if ( v7 != nullptr )
    {
      fclose(v7);
      return 904;
    }
  }
  sub_18009EAE0();
  if ( v5 == 1 )
  {
    v9 = sub_180031CA0(lpMultiByteStr, aWT_1);
    if ( v9 == nullptr )
    {
      sub_180025630(4u, off_1804A1C10[0], 297, (const char *)0x69);
      return 905;
    }
  }
  else
  {
    v10 = aRT;
    if ( v6 != 64 )
      v10 = aRt_0;
    v9 = sub_180031CA0(lpMultiByteStr, v10);
    if ( v9 == nullptr )
    {
      sub_180025630(4u, off_1804A1C10[0], 316, (const char *)0x6A);
      return 905;
    }
  }
  Stream = v9;
  dword_180526B40 = 0;
  dword_180526B44 = a2 & 0x70;
  sub_180025630(2u, off_1804A1C10[0], 333, aLeavingNoError_17);
  return 0;
}

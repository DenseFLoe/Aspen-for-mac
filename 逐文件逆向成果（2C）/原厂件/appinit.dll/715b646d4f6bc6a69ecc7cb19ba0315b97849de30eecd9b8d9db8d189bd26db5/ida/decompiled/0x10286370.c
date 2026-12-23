BOOL __stdcall sub_10286370(wchar_t *a1, size_t SizeInWords, int a3, int a4)
{
  int v4; // ebx
  int v5; // eax
  wchar_t *v6; // edi
  int v7; // esi
  int v9; // [esp+Ch] [ebp-18Ch] BYREF
  wchar_t *DstBuf; // [esp+10h] [ebp-188h]
  char SrcBuf[128]; // [esp+14h] [ebp-184h] BYREF
  wchar_t Destination[128]; // [esp+94h] [ebp-104h] BYREF

  v4 = 0;
  DstBuf = a1;
  memset(Destination, 0, sizeof(Destination));
  if ( sub_1028F750(a3, a4, Destination, 128, 3) == 0 || sub_1027A820(Destination) == 0 )
    return v4;
  v5 = sub_1027AFE0(Destination) - 1;
  if ( v5 <= 0 )
  {
LABEL_6:
    if ( Destination[v5] != 92 )
    {
      v6 = Destination;
      goto LABEL_9;
    }
  }
  else
  {
    while ( Destination[v5] != 92 )
    {
      if ( --v5 <= 0 )
        goto LABEL_6;
    }
  }
  v6 = &Destination[v5 + 1];
LABEL_9:
  if ( dword_104E1048 == 0 )
    goto LABEL_12;
  if ( dword_104E104C != 0 )
  {
LABEL_13:
    v7 = sub_1027AFE0(v6);
    memset(SrcBuf, 0, sizeof(SrcBuf));
    v9 = 2 * v7;
    return sub_10291E70(v6, 2 * v7, SrcBuf, 128) != 0
        && sub_1027A910((size_t *)&v9, DstBuf, SizeInWords, SrcBuf, 0x80u) != 0;
  }
  if ( dword_104E1050 == 0 )
  {
LABEL_12:
    if ( sub_10260270() )
      goto LABEL_13;
  }
  sub_1027ACC0(DstBuf, SizeInWords, v6);
  return true;
}

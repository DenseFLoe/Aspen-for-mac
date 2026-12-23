BOOL __stdcall sub_10285FD0(wchar_t *a1, size_t SizeInWords)
{
  int v2; // ebx
  wchar_t *v3; // edi
  BOOL v4; // esi
  int v5; // esi
  int v7; // [esp+Ch] [ebp-1A8h] BYREF
  wchar_t *DstBuf; // [esp+10h] [ebp-1A4h]
  size_t RequiredCount; // [esp+14h] [ebp-1A0h] BYREF
  char SrcBuf[128]; // [esp+18h] [ebp-19Ch] BYREF
  wchar_t Source[128]; // [esp+98h] [ebp-11Ch] BYREF
  _DWORD v12[5]; // [esp+198h] [ebp-1Ch] BYREF
  __int16 v13; // [esp+1ACh] [ebp-8h]

  v2 = 0;
  DstBuf = a1;
  RequiredCount = 0;
  memset(Source, 0, sizeof(Source));
  v12[0] = -465247330;
  v12[1] = 440856558;
  v12[2] = 2101751924;
  v12[3] = 1413930616;
  v12[4] = -96041364;
  v13 = 31329;
  v3 = (wchar_t *)sub_1027C230((int)v12, nullptr, nullptr, 0);
  v4 = sub_1027BC40(&RequiredCount, Source, 0x80u, v3);
  sub_1027BC80(v3);
  if ( !v4 || sub_1027A770(Source) != 0 || sub_1027A820(Source) == 0 || RequiredCount == 0 )
    return v2;
  if ( dword_104E1048 == 0 )
    goto LABEL_8;
  if ( dword_104E104C != 0 )
  {
LABEL_9:
    v5 = sub_1027AFE0(Source);
    memset(SrcBuf, 0, sizeof(SrcBuf));
    v7 = 2 * v5;
    return sub_10291E70(Source, 2 * v5, SrcBuf, 128) != 0
        && sub_1027A910((size_t *)&v7, DstBuf, SizeInWords, SrcBuf, 0x80u) != 0;
  }
  if ( dword_104E1050 == 0 )
  {
LABEL_8:
    if ( sub_10260270() )
      goto LABEL_9;
  }
  sub_1027ACC0(DstBuf, SizeInWords, Source);
  return true;
}

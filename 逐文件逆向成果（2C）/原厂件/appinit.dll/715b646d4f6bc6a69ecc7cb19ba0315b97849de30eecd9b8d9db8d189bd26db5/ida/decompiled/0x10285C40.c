int __stdcall sub_10285C40(wchar_t *a1, size_t SizeInWords)
{
  int v2; // ebx
  _BYTE *v3; // esi
  int (__stdcall *v4)(_BYTE *, _DWORD); // eax
  int (__stdcall *v6)(int, _DWORD, int); // edi
  int (__stdcall *v7)(void *, int, HANDLE *); // esi
  void (__stdcall *v8)(int, int *); // eax
  void *v9; // edi
  void (__stdcall *v10)(HANDLE, int, int *, int, int *); // esi
  int *v11; // eax
  int *v12; // ebx
  int v13; // eax
  unsigned int v14; // kr00_4
  _BYTE v15[4]; // [esp+8h] [ebp-1E0h] BYREF
  int v16; // [esp+Ch] [ebp-1DCh] BYREF
  int v17; // [esp+10h] [ebp-1D8h]
  wchar_t *DstBuf; // [esp+14h] [ebp-1D4h]
  int v19; // [esp+18h] [ebp-1D0h] BYREF
  int v20; // [esp+1Ch] [ebp-1CCh] BYREF
  int v21; // [esp+20h] [ebp-1C8h] BYREF
  HANDLE hObject; // [esp+24h] [ebp-1C4h] BYREF
  int Size; // [esp+28h] [ebp-1C0h] BYREF
  wchar_t Source[128]; // [esp+2Ch] [ebp-1BCh] BYREF
  char SrcBuf[128]; // [esp+12Ch] [ebp-BCh] BYREF
  _QWORD v26[4]; // [esp+1ACh] [ebp-3Ch] BYREF
  __int16 v27; // [esp+1CCh] [ebp-1Ch]
  _DWORD v28[5]; // [esp+1D0h] [ebp-18h] BYREF

  v2 = 0;
  DstBuf = a1;
  v17 = 0;
  v28[0] = -1773746972;
  v28[1] = -750325778;
  v28[2] = -548998284;
  v28[3] = -1102689920;
  v28[4] = -450282132;
  v3 = sub_1027C230((int)v28, nullptr, nullptr, 0);
  memset(Source, 0, sizeof(Source));
  v4 = (int (__stdcall *)(_BYTE *, _DWORD))sub_10271C30();
  if ( v4 == nullptr )
  {
    sub_1027BC80(v3);
    return 0;
  }
  Size = v4(v3, 0);
  sub_1027BC80(v3);
  if ( Size == 0 )
    return v2;
  v19 = 0;
  hObject = nullptr;
  v6 = (int (__stdcall *)(int, _DWORD, int))sub_102760C0();
  if ( v6 == nullptr )
    return 0;
  v7 = (int (__stdcall *)(void *, int, HANDLE *))sub_10276280();
  if ( v7 == nullptr )
    return 0;
  v20 = sub_102756C0();
  if ( v20 == 0 )
    return 0;
  v21 = sub_10274390();
  if ( v21 == 0 )
    return 0;
  v8 = (void (__stdcall *)(int, int *))sub_10274C70();
  if ( v8 == nullptr )
    return 0;
  v8(Size, &v19);
  v9 = (void *)v6(1040, 0, v19);
  if ( v9 == nullptr || v7(v9, 8, &hObject) == 0 )
  {
LABEL_30:
    if ( hObject != nullptr )
      CloseHandle(hObject);
    if ( v9 != nullptr )
      CloseHandle(v9);
    return v2;
  }
  v10 = (void (__stdcall *)(HANDLE, int, int *, int, int *))v21;
  Size = 0;
  memset(v26, 0, sizeof(v26));
  v27 = 0;
  ((void (__stdcall *)(HANDLE, int, _DWORD, _DWORD, int *))v21)(hObject, 1, 0, 0, &Size);
  v11 = (int *)malloc(Size);
  v12 = v11;
  if ( v11 != nullptr )
  {
    memset(v11, 0, Size);
    memset(v12, 0, Size);
    v10(hObject, 1, v12, Size, &Size);
    v13 = *v12;
    v21 = 17;
    v16 = 128;
    if ( ((int (__stdcall *)(_DWORD, int, wchar_t *, int *, _QWORD *, int *, _BYTE *))v20)(
           0,
           v13,
           Source,
           &v16,
           v26,
           &v21,
           v15) == 0
      || sub_1027A820(Source) == 0 )
    {
      goto LABEL_29;
    }
    if ( dword_104E1048 == 0 )
      goto LABEL_20;
    if ( dword_104E104C != 0 )
    {
LABEL_21:
      v14 = wcslen(Source);
      memset(SrcBuf, 0, sizeof(SrcBuf));
      v20 = 2 * v14;
      if ( sub_10291E70(Source, 2 * v14, SrcBuf, 128) == 0
        || sub_1027A910((size_t *)&v20, DstBuf, SizeInWords, SrcBuf, 0x80u) == 0 )
      {
        free(v12);
        if ( hObject != nullptr )
          CloseHandle(hObject);
        CloseHandle(v9);
        return 0;
      }
      goto LABEL_28;
    }
    if ( dword_104E1050 == 0 )
    {
LABEL_20:
      if ( sub_10260270() )
        goto LABEL_21;
    }
    sub_1027ACC0(DstBuf, SizeInWords, Source);
LABEL_28:
    v17 = 1;
LABEL_29:
    free(v12);
    v2 = v17;
    goto LABEL_30;
  }
  if ( hObject != nullptr )
    CloseHandle(hObject);
  CloseHandle(v9);
  return 0;
}

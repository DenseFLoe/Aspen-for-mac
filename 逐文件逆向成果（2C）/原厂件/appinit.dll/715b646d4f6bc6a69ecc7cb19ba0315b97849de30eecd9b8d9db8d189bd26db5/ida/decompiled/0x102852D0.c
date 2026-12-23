BOOL __stdcall sub_102852D0(wchar_t *a1, size_t SizeInWords)
{
  int v2; // edi
  unsigned __int8 (__stdcall *v3)(int, wchar_t *, int *); // eax
  wchar_t *v4; // ebx
  wchar_t *v5; // esi
  int v6; // esi
  int v8; // [esp+8h] [ebp-59Ch] BYREF
  int v9; // [esp+Ch] [ebp-598h] BYREF
  wchar_t *DstBuf; // [esp+10h] [ebp-594h]
  wchar_t *Context; // [esp+14h] [ebp-590h] BYREF
  wchar_t String[512]; // [esp+18h] [ebp-58Ch] BYREF
  wchar_t Destination[128]; // [esp+418h] [ebp-18Ch] BYREF
  char SrcBuf[128]; // [esp+518h] [ebp-8Ch] BYREF
  _DWORD v15[2]; // [esp+598h] [ebp-Ch] BYREF

  DstBuf = a1;
  v2 = 0;
  memset(String, 0, sizeof(String));
  v9 = 512;
  memset(Destination, 0, sizeof(Destination));
  v3 = (unsigned __int8 (__stdcall *)(int, wchar_t *, int *))sub_10274560();
  if ( v3 == nullptr )
    return false;
  if ( v3(2, String, &v9) != 0 )
  {
    Context = nullptr;
    v15[0] = -481111581;
    v15[1] = -230232082;
    v4 = (wchar_t *)sub_1027C230((int)v15, nullptr, nullptr, 0);
    v5 = wcstok_s(String, v4, &Context);
    if ( v5 != nullptr )
      v5 = wcstok_s(nullptr, v4, &Context);
    sub_1027BC80(v4);
    if ( sub_1027A820(v5) != 0 )
    {
      sub_1027ACC0(Destination, 0x80u, v5);
      if ( dword_104E1048 == 0 )
        goto LABEL_9;
      if ( dword_104E104C != 0 )
      {
LABEL_10:
        v6 = sub_1027AFE0(Destination);
        memset(SrcBuf, 0, sizeof(SrcBuf));
        v8 = 2 * v6;
        return sub_10291E70(Destination, 2 * v6, SrcBuf, 128) != 0
            && sub_1027A910((size_t *)&v8, DstBuf, SizeInWords, SrcBuf, 0x80u) != 0;
      }
      if ( dword_104E1050 == 0 )
      {
LABEL_9:
        if ( sub_10260270() )
          goto LABEL_10;
      }
      sub_1027ACC0(DstBuf, SizeInWords, Destination);
      return true;
    }
  }
  return v2;
}

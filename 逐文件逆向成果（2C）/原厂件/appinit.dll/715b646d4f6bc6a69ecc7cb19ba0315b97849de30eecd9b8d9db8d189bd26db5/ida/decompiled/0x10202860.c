unsigned int __stdcall sub_10202860(int a1, LPCWCH lpWideCharStr, const unsigned __int16 *a3)
{
  unsigned int v3; // kr00_4
  __int64 v4; // rax
  int v5; // edi
  void *v6; // esp
  _BYTE *v7; // eax
  int v8; // ebx
  void *v9; // edi
  void *v10; // eax
  void *v11; // eax
  int v12; // edx
  void **v13; // edx
  _DWORD *v14; // eax
  _DWORD v17[6]; // [esp+0h] [ebp-3Ch] BYREF
  size_t Size; // [esp+18h] [ebp-24h]
  int v19; // [esp+1Ch] [ebp-20h]
  size_t v20; // [esp+20h] [ebp-1Ch]
  void *Src; // [esp+24h] [ebp-18h]
  void *Block; // [esp+28h] [ebp-14h]
  int v23; // [esp+38h] [ebp-4h]

  if ( lpWideCharStr == nullptr || a3 == nullptr )
    return -2147024809;
  v19 = 0;
  v23 = 0;
  v3 = wcslen(lpWideCharStr);
  v4 = 2LL * (int)(v3 + 1);
  v5 = 2 * (v3 + 1);
  if ( v4 > 0x7FFFFFFF || v4 < (__int64)0xFFFFFFFF80000000uLL )
    return -2147024882;
  if ( (int)v4 <= 1024 && (unsigned __int8)sub_10207570(v4) != 0 )
  {
    v6 = alloca(v5);
    v7 = v17;
  }
  else
  {
    v7 = (_BYTE *)sub_102049C0(v5);
  }
  Src = v7;
  if ( v7 == nullptr )
    return -2147024882;
  *v7 = 0;
  if ( WideCharToMultiByte(3u, 0, lpWideCharStr, -1, v7, v5, nullptr, nullptr) == 0 )
    return -2147024882;
  v8 = 0;
  Size = strlen((const char *)Src) + 1;
  Block = operator new[](Size, (const std::nothrow_t *)&unk_103BF188);
  v17[5] = Block;
  v20 = 2 * wcslen(a3) + 2;
  v9 = operator new[]((unsigned __int64)v20 >> 31 != 0 ? -1 : 2 * v20, (const std::nothrow_t *)&unk_103BF188);
  LOBYTE(v23) = 2;
  v17[4] = v9;
  if ( Block == nullptr || v9 == nullptr )
    goto LABEL_24;
  if ( Size != 0 )
    memmove(Block, Src, Size);
  sub_10204AD0(0);
  if ( v20 != 0 )
    memmove(v9, a3, v20);
  sub_10204AD0(0);
  v10 = _recalloc(*(void **)(a1 + 4), *(_DWORD *)(a1 + 12) + 1, 4u);
  if ( v10 != nullptr
    && (*(_DWORD *)(a1 + 4) = v10, (v11 = _recalloc(*(void **)(a1 + 8), *(_DWORD *)(a1 + 12) + 1, 4u)) != nullptr) )
  {
    v12 = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(a1 + 8) = v11;
    v20 = 4 * *(_DWORD *)(a1 + 12);
    v13 = (void **)(v20 + v12);
    if ( v13 != nullptr )
      *v13 = Block;
    v14 = (_DWORD *)(v20 + *(_DWORD *)(a1 + 8));
    if ( v14 != nullptr )
      *v14 = v9;
    ++*(_DWORD *)(a1 + 12);
    v9 = nullptr;
    Block = nullptr;
  }
  else
  {
LABEL_24:
    v8 = -2147024882;
  }
  j_j__free_0(v9);
  j_j__free_0(Block);
  return (v8 >> 31) & 0x8007000E;
}

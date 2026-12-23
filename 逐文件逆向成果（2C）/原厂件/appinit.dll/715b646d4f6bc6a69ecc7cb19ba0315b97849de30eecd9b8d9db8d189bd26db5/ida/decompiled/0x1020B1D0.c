__int128 *__thiscall sub_1020B1D0(_DWORD *this, __int128 Block, unsigned __int64 Size)
{
  _DWORD *v3; // esi
  size_t v4; // edi
  __int128 *p_Block; // eax
  void *v6; // eax
  unsigned int v7; // eax
  _DWORD *v8; // esi
  __int128 *v9; // eax
  void *v10; // edx
  __int128 *result; // eax
  void *v12; // edx
  void *Src; // [esp+10h] [ebp-30h]
  unsigned int v15; // [esp+14h] [ebp-2Ch]
  __int128 v16; // [esp+18h] [ebp-28h] BYREF
  unsigned __int64 v17; // [esp+28h] [ebp-18h]
  int v18; // [esp+3Ch] [ebp-4h]

  v3 = this;
  v18 = 0;
  LODWORD(v16) = 0;
  HIDWORD(v17) = 15;
  if ( (unsigned int)Size < 4 )
    unknown_libname_24();
  v4 = Size - 4;
  p_Block = &Block;
  if ( HIDWORD(Size) >= 0x10 )
    p_Block = (__int128 *)Block;
  v6 = (char *)p_Block + 4;
  Src = v6;
  if ( v4 > 0xF )
  {
    if ( v4 > 0x7FFFFFFF )
      goto LABEL_28;
    v7 = v4 | 0xF;
    if ( (v4 | 0xF) <= 0x7FFFFFFF )
    {
      if ( v7 < 0x16 )
        v7 = 22;
    }
    else
    {
      v7 = 0x7FFFFFFF;
    }
    v15 = v7;
    v8 = sub_10200510(v7 + 1);
    v17 = __PAIR64__(v15, v4);
    memmove(v8, Src, v4);
    *((_BYTE *)v8 + v4) = 0;
    LODWORD(v16) = v8;
    v3 = this;
  }
  else
  {
    LODWORD(v17) = Size - 4;
    memmove(&v16, v6, v4);
    *((_BYTE *)&v16 + v4) = 0;
  }
  Concurrency::details::Hash<unsigned int,unsigned int>::~Hash<unsigned int,unsigned int>(&Block);
  Block = v16;
  Size = v17;
  if ( (unsigned int)(0x7FFFFFFF - v17) < 4 )
LABEL_28:
    unknown_libname_19();
  v9 = &Block;
  if ( HIDWORD(Size) >= 0x10 )
    v9 = (__int128 *)Block;
  sub_101F8580((char *)&v16, (int)this, (int)&Block, "SLM_", 4u, v9, v17);
  if ( HIDWORD(Size) >= 0x10 )
  {
    v10 = (void *)Block;
    if ( (unsigned int)(HIDWORD(Size) + 1) >= 0x1000 )
    {
      v10 = *(void **)(Block - 4);
      if ( (unsigned int)(Block - (_DWORD)v10 - 4) > 0x1F )
        goto LABEL_30;
    }
    operator delete(v10);
  }
  result = &Block;
  Block = v16;
  Size = v17;
  if ( v3 + 2 != (_DWORD *)&Block )
  {
    if ( HIDWORD(Size) >= 0x10 )
      result = (__int128 *)Block;
    result = (__int128 *)std::string::assign(v3 + 2, result, Size);
  }
  if ( HIDWORD(Size) >= 0x10 )
  {
    v12 = (void *)Block;
    if ( (unsigned int)(HIDWORD(Size) + 1) < 0x1000 )
      return (__int128 *)operator delete(v12);
    v12 = *(void **)(Block - 4);
    if ( (unsigned int)(Block - (_DWORD)v12 - 4) <= 0x1F )
      return (__int128 *)operator delete(v12);
LABEL_30:
    _invalid_parameter_noinfo_noreturn();
  }
  return result;
}

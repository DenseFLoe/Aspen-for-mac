BOOL __stdcall sub_10260800(wchar_t *Buffer, size_t BufferCount)
{
  int (__stdcall *v2)(__int16 *, unsigned __int64 *); // edi
  int v3; // esi
  int v4; // edi
  unsigned int v5; // ebx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // kr08_8
  unsigned __int64 v10; // [esp+14h] [ebp-10h] BYREF
  unsigned __int64 v11; // [esp+1Ch] [ebp-8h] BYREF

  v2 = (int (__stdcall *)(__int16 *, unsigned __int64 *))sub_10277CA0();
  if ( v2 == nullptr )
    return false;
  sub_10261120();
  v3 = v2(&word_104D385C, &v10);
  v4 = v2(&word_104D386C, &v11);
  sub_10261000();
  if ( v3 == 0 || v4 == 0 || v10 > v11 )
    return false;
  v5 = (v11 - v10) >> 32;
  v6 = 879609302LL * v5;
  HIDWORD(v11) = 879609302 * v5;
  v7 = 948328779LL * v5 + ((948328779 * (unsigned __int64)(unsigned int)(v11 - v10)) >> 32);
  v8 = __PAIR64__(
         __CFADD__(
           __CFADD__((_DWORD)v7, 879609302 * (v11 - v10))
         + ((879609302 * (unsigned __int64)(unsigned int)(v11 - v10)) >> 32),
           HIDWORD(v7)),
         (v7 + 879609302LL * (unsigned int)(v11 - v10)) >> 32)
     + __PAIR64__(HIDWORD(v6), HIDWORD(v11));
  HIDWORD(v11) = (__PAIR64__(
                    __CFADD__(
                      __CFADD__((_DWORD)v7, 879609302 * (v11 - v10))
                    + ((879609302 * (unsigned __int64)(unsigned int)(v11 - v10)) >> 32),
                      HIDWORD(v7)),
                    (v7 + 879609302LL * (unsigned int)(v11 - v10)) >> 32)
                + __PAIR64__(HIDWORD(v6), HIDWORD(v11))) >> 11;
  HIDWORD(v10) = HIDWORD(v8) >> 11;
  memset(Buffer, 0, 2 * BufferCount);
  return swprintf_s(Buffer, BufferCount, (wchar_t *)L"%llu", SBYTE4(v11)) != -1;
}

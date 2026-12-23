// Microsoft VisualC v7/14 64bit runtime
_OWORD *__fastcall unknown_libname_1034(
        __int64 a1,
        _OWORD *a2,
        __m128i *a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned int a6)
{
  int v7; // r9d
  const char *v10; // rax
  int v11; // eax
  __m128i v13; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-78h] BYREF
  char Buffer[64]; // [rsp+60h] [rbp-68h] BYREF

  v7 = *(_DWORD *)(a4 + 24);
  v13 = *a3;
  v10 = unknown_libname_946(a1, v14, byte_1803CEB3C, v7);
  v11 = sprintf_s(Buffer, 0x40u, v10, a6);
  std::num_put<wchar_t,std::ostreambuf_iterator<wchar_t>>::_Iput(a1, a2, (__int128 *)v13.m128i_i8, a4, a5, Buffer, v11);
  return a2;
}

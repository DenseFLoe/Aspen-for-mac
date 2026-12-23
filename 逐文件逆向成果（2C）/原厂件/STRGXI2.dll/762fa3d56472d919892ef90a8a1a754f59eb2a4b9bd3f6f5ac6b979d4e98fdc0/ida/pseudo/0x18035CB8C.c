// Hidden C++ exception states: #wind=1
__m128i *__fastcall std::money_get<wchar_t,std::istreambuf_iterator<wchar_t>>::do_get(
        __int64 a1,
        __m128i *a2,
        __int64 *a3,
        __int64 a4,
        char a5,
        __int64 a6,
        _DWORD *a7,
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a8)
{
  void *v11; // rsi
  char v12; // al
  unsigned __int64 v13; // rbx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v14; // rax
  void **v15; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v16; // rcx
  void **v17; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v18; // rdx
  _WORD v20[12]; // [rsp+8h] [rbp-81h]
  __int64 v21; // [rsp+40h] [rbp-49h]
  void *Block[3]; // [rsp+48h] [rbp-41h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-29h]
  __int16 v24[12]; // [rsp+68h] [rbp-21h] BYREF

  v21 = -2;
  std::money_get<wchar_t,std::istreambuf_iterator<wchar_t>>::_Getmfld(
    a1,
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Block,
    a3,
    a4,
    a5,
    a6,
    v24);
  v11 = Block[2];
  v12 = unknown_libname_1053(a3, a4);
  v13 = 0;
  if ( v12 != 0 )
    *a7 |= 1u;
  if ( v11 != nullptr )
  {
    if ( (unsigned __int64)v11 > *((_QWORD *)a8 + 2) )
    {
      std::wstring::append(a8, (unsigned __int64)v11 - *((_QWORD *)a8 + 2), 0);
    }
    else
    {
      *((_QWORD *)a8 + 2) = v11;
      if ( *((_QWORD *)a8 + 3) < 8u )
        v14 = a8;
      else
        v14 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)a8;
      *((_WORD *)v14 + (_QWORD)v11) = 0;
    }
    v15 = Block;
    if ( v23 >= 0x10 )
      v15 = (void **)Block[0];
    if ( *(_BYTE *)v15 == 45 )
    {
      if ( *((_QWORD *)a8 + 3) < 8u )
        v16 = a8;
      else
        v16 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)a8;
      *(_WORD *)v16 = v24[10];
      v13 = 1;
    }
    while ( v13 < (unsigned __int64)v11 )
    {
      v17 = Block;
      if ( v23 >= 0x10 )
        v17 = (void **)Block[0];
      if ( *((_QWORD *)a8 + 3) < 8u )
        v18 = a8;
      else
        v18 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)a8;
      *((_WORD *)v18 + v13) = v20[*((char *)v17 + v13)];
      ++v13;
    }
  }
  else
  {
    *a7 |= 2u;
  }
  *a2 = *(__m128i *)a3;
  if ( v23 >= 0x10 )
    j_free(Block[0]);
  return a2;
}

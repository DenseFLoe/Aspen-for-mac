// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Getloctxt<wchar_t,std::istreambuf_iterator<wchar_t>>(
        std::istreambuf_iterator<wchar_t> *a1,
        std::istreambuf_iterator<wchar_t> *a2,
        unsigned __int64 a3,
        wchar_t *a4)
{
  __int64 v7; // r10
  wchar_t v8; // ax
  unsigned int v9; // r13d
  unsigned __int64 v10; // r15
  __int64 v11; // rbx
  __int64 v12; // rsi
  wchar_t v13; // ax
  void **v14; // rax
  void **v15; // rax
  wchar_t v16; // ax
  __int64 v17; // rcx
  __int16 *v18; // r8
  __int64 v19; // rdx
  __int16 v20; // ax
  char v21; // cl
  void **v22; // rdx
  char v23; // cl
  char v25; // [rsp+20h] [rbp-40h]
  void *Block[3]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v28; // [rsp+50h] [rbp-10h]

  v7 = 0;
  if ( *a4 != 0 )
  {
    v8 = *a4;
    do
    {
      if ( v8 == *a4 )
        ++a3;
      v8 = a4[++v7];
    }
    while ( v8 != 0 );
  }
  v28 = 15;
  Block[2] = nullptr;
  LOBYTE(Block[0]) = 0;
  std::string::assign(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Block,
    a3,
    0);
  v9 = 0xFFFFFFFE;
  v10 = 1;
LABEL_7:
  v25 = 0;
  v11 = 0;
  v12 = 0;
  if ( a3 != 0 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v13 = a4[v11];
        if ( v13 == 0 || v13 == *a4 )
          break;
        ++v11;
      }
      v14 = Block;
      if ( v28 >= 0x10 )
        v14 = (void **)Block[0];
      if ( *((_BYTE *)v14 + v12) != 0 )
        break;
      v11 += v10;
      v16 = a4[v11];
      if ( v16 == *a4 || v16 == 0 )
      {
        v9 = v12;
LABEL_36:
        v22 = Block;
        if ( v28 >= 0x10 )
          v22 = (void **)Block[0];
        v23 = 127;
        if ( v10 < 0x7F )
          v23 = v10;
        *((_BYTE *)v22 + v12) = v23;
LABEL_41:
        v21 = v25;
        goto LABEL_42;
      }
      if ( (unsigned __int8)unknown_libname_1053(a1, a2) != 0 )
        goto LABEL_36;
      if ( *((_BYTE *)a1 + 8) == 0 )
      {
        v17 = *(_QWORD *)a1;
        if ( *(_QWORD *)a1 == 0
          || ((v18 = **(__int16 ***)(v17 + 56)) == nullptr ? (v19 = 0) : (v19 = **(unsigned int **)(v17 + 80)),
              (int)v19 <= 0
            ? (v20 = (*(__int64 (__fastcall **)(__int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v17 + 48LL))(
                       v17,
                       v19,
                       v18,
                       0))
            : (v20 = *v18),
              v20 == -1) )
        {
          *(_QWORD *)a1 = 0;
        }
        else
        {
          *((_WORD *)a1 + 5) = v20;
        }
        *((_BYTE *)a1 + 8) = 1;
      }
      if ( a4[v11] != *((_WORD *)a1 + 5) )
        goto LABEL_36;
      v21 = 1;
      v25 = 1;
LABEL_42:
      if ( ++v12 >= a3 )
      {
        if ( v21 != 0 && (unsigned __int8)unknown_libname_1053(a1, a2) == 0 )
        {
          ++v10;
          unknown_libname_947(a1);
          v9 = 0xFFFFFFFF;
          goto LABEL_7;
        }
        goto LABEL_46;
      }
    }
    v15 = Block;
    if ( v28 >= 0x10 )
      v15 = (void **)Block[0];
    v11 += *((char *)v15 + v12);
    goto LABEL_41;
  }
LABEL_46:
  if ( v28 >= 0x10 )
    j_free(Block[0]);
  return v9;
}

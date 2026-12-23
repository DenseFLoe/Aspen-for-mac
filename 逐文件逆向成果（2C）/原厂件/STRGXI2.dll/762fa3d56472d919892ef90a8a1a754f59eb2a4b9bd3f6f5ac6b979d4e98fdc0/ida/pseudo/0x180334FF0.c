// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180334FF0(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        int a5,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a6)
{
  unsigned __int8 v7; // [rsp+40h] [rbp-138h]
  _BYTE v8[3]; // [rsp+41h] [rbp-137h] BYREF
  int v9; // [rsp+44h] [rbp-134h]
  BOOL v10; // [rsp+48h] [rbp-130h]
  __int64 v11; // [rsp+50h] [rbp-128h]
  void **v12; // [rsp+58h] [rbp-120h]
  BOOL v13; // [rsp+60h] [rbp-118h]
  BOOL v14; // [rsp+64h] [rbp-114h]
  BOOL v15; // [rsp+68h] [rbp-110h]
  void *Block; // [rsp+70h] [rbp-108h]
  int v17; // [rsp+78h] [rbp-100h] BYREF
  void **v18; // [rsp+80h] [rbp-F8h] BYREF
  void **v19; // [rsp+88h] [rbp-F0h]
  __int64 v20; // [rsp+90h] [rbp-E8h]
  void *v21; // [rsp+98h] [rbp-E0h]
  __int64 v22; // [rsp+A0h] [rbp-D8h]
  __int64 v23; // [rsp+A8h] [rbp-D0h]
  void **v24; // [rsp+B0h] [rbp-C8h]
  void **v25; // [rsp+B8h] [rbp-C0h]
  __int64 v26; // [rsp+C0h] [rbp-B8h]
  void **v27; // [rsp+C8h] [rbp-B0h]
  __int64 v28; // [rsp+D0h] [rbp-A8h]
  void **v29; // [rsp+D8h] [rbp-A0h]
  __int64 v30; // [rsp+E0h] [rbp-98h]
  void *v31; // [rsp+E8h] [rbp-90h]
  __int64 v32; // [rsp+F0h] [rbp-88h] BYREF
  void *v33; // [rsp+F8h] [rbp-80h]
  __int64 v34; // [rsp+100h] [rbp-78h]
  void **v35; // [rsp+108h] [rbp-70h]
  __int64 v36; // [rsp+110h] [rbp-68h]
  __int64 v37; // [rsp+118h] [rbp-60h]
  __int64 v38; // [rsp+120h] [rbp-58h]
  __int64 v39; // [rsp+128h] [rbp-50h]
  __int64 v40; // [rsp+130h] [rbp-48h]
  __int64 v41; // [rsp+138h] [rbp-40h]
  void **v42; // [rsp+140h] [rbp-38h]
  _BYTE v43[32]; // [rsp+148h] [rbp-30h] BYREF

  v40 = -2;
  v9 = 0;
  v7 = 0;
  v37 = *(_QWORD *)(a2 + 16);
  if ( v37 != 0 && (a3[1] - *a3) >> 5 != 0 && a4 != 0 )
  {
    unknown_libname_832((__int64)v8);
    v18 = nullptr;
    v19 = nullptr;
    v20 = 0;
    v36 = *a3;
    v11 = v36;
    while ( 1 )
    {
      v26 = a3[1];
      v23 = v26;
      v14 = v11 == v26;
      v15 = v11 != v26;
      if ( v11 == v26 )
        break;
      v21 = operator new(0x78u);
      if ( v21 != nullptr )
      {
        v17 = 1;
        v28 = sub_1803358E0(a1, v43);
        v39 = v28;
        v9 |= 1u;
        v30 = v11;
        v22 = sub_18033DDE0((_DWORD)v21, v11, v28, a2, 0, 0, (__int64)&v17);
      }
      else
      {
        v22 = 0;
      }
      v38 = v22;
      v32 = v22;
      if ( (v9 & 1) != 0 )
      {
        v9 &= ~1u;
        std::string::_Tidy(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v43,
          1,
          0);
      }
      sub_180313E00(&v18, &v32);
      v34 = v11;
      v11 += 32;
      v41 = v34;
    }
    if ( v19 - v18 != 0 )
    {
      v7 = sub_1802FFE60(
             (__int64)v8,
             a2,
             (__int64)&v18,
             a4,
             a6,
             (void (__fastcall *)(__int64, const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *, _BYTE *, std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *, char *))sub_180335960,
             0);
      v35 = v18;
      v12 = v18;
      while ( 1 )
      {
        v25 = v19;
        v27 = v19;
        v13 = v12 == v19;
        v10 = v12 != v19;
        if ( v12 == v19 )
          break;
        v29 = v12;
        v31 = *v12;
        Block = v31;
        if ( v31 != nullptr )
        {
          sub_18033DF40(Block);
          j_free(Block);
          v33 = Block;
        }
        else
        {
          v33 = nullptr;
        }
        v24 = v12++;
        v42 = v24;
      }
    }
    std::vector<void *>::_Tidy((std::vector<void *, class std::allocator<void *>> *)&v18);
    sub_1802FEDF0();
  }
  return v7;
}

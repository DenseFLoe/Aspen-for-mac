// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033CB70(__int64 a1, const std::vector<void *, class std::allocator<void *>> *a2, __int64 *a3)
{
  __int64 *v3; // rax
  unsigned __int8 v5; // [rsp+30h] [rbp-A8h]
  unsigned int i; // [rsp+34h] [rbp-A4h]
  unsigned int v7; // [rsp+38h] [rbp-A0h] BYREF
  int v8; // [rsp+3Ch] [rbp-9Ch] BYREF
  int v9; // [rsp+40h] [rbp-98h] BYREF
  void *v10; // [rsp+48h] [rbp-90h] BYREF
  void *v11; // [rsp+50h] [rbp-88h] BYREF
  __int64 v12; // [rsp+58h] [rbp-80h] BYREF
  __int64 v13; // [rsp+60h] [rbp-78h]
  __int64 v14; // [rsp+68h] [rbp-70h]
  struct std::_Container_base0 *v15; // [rsp+70h] [rbp-68h]
  void *Block; // [rsp+78h] [rbp-60h]
  void *v17; // [rsp+80h] [rbp-58h]
  __int64 *v18; // [rsp+88h] [rbp-50h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v19; // [rsp+90h] [rbp-48h]
  std::vector<void *, class std::allocator<void *>> *v20; // [rsp+98h] [rbp-40h]
  __int64 v21; // [rsp+A0h] [rbp-38h]
  __int64 v22; // [rsp+A8h] [rbp-30h]
  _BYTE v23[40]; // [rsp+B0h] [rbp-28h] BYREF

  v22 = -2;
  v5 = 0;
  sub_180293480(a3);
  if ( (__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 5 != 0 )
  {
    v11 = nullptr;
    v8 = 0;
    v20 = (std::vector<void *, class std::allocator<void *>> *)v23;
    v15 = std::vector<void *>::vector<void *>((std::vector<void *, class std::allocator<void *>> *)v23, a2);
    if ( (unsigned __int8)sub_18033BD30(a1, 1, v15, &v11, &v8) != 0 )
    {
      v10 = nullptr;
      v7 = 0;
      if ( (unsigned __int8)sub_18033D260(a1, (_DWORD)v11, v8, (unsigned int)&v10, (__int64)&v7) != 0 )
      {
        v12 = 0;
        v13 = 0;
        v14 = 0;
        v9 = 0;
        if ( (unsigned __int8)sub_18033BA30(a1, v10, v7, &v12, &v9) != 0 && v9 == 4097 )
        {
          v21 = (v13 - v12) >> 5;
          if ( v21 == (__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 5 )
          {
            for ( i = 0; i < (unsigned __int64)((__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 5); ++i )
            {
              v19 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(32LL * i + v12);
              v18 = (__int64 *)(*(_QWORD *)a2 + 32LL * i);
              v3 = sub_18033B700(a3, v18);
              sub_1802495B0(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v3,
                v19);
            }
            v5 = 1;
          }
        }
        Block = v10;
        j_free(v10);
        sub_180250C60(&v12);
      }
      v17 = v11;
      j_free(v11);
    }
  }
  return v5;
}

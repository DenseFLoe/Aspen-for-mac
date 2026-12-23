// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18033BD30(__int64 a1, int a2, struct std::_Container_base0 *a3, void **a4, _DWORD *a5)
{
  char v6; // [rsp+20h] [rbp-138h]
  unsigned int v7; // [rsp+24h] [rbp-134h] BYREF
  unsigned __int8 v8; // [rsp+28h] [rbp-130h]
  size_t *v9; // [rsp+30h] [rbp-128h]
  unsigned int v10; // [rsp+38h] [rbp-120h]
  _DWORD Src[5]; // [rsp+3Ch] [rbp-11Ch] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+50h] [rbp-108h]
  BOOL v13; // [rsp+58h] [rbp-100h]
  unsigned int v14; // [rsp+5Ch] [rbp-FCh]
  int v15; // [rsp+60h] [rbp-F8h] BYREF
  void *v16; // [rsp+68h] [rbp-F0h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+70h] [rbp-E8h]
  size_t *v18; // [rsp+78h] [rbp-E0h]
  size_t *v19; // [rsp+80h] [rbp-D8h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v20; // [rsp+88h] [rbp-D0h]
  size_t Size; // [rsp+90h] [rbp-C8h]
  int v22; // [rsp+98h] [rbp-C0h]
  size_t *v23; // [rsp+A0h] [rbp-B8h]
  void *v24; // [rsp+A8h] [rbp-B0h]
  size_t v25; // [rsp+B0h] [rbp-A8h]
  size_t *v26; // [rsp+B8h] [rbp-A0h]
  size_t *v27; // [rsp+C0h] [rbp-98h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+C8h] [rbp-90h]
  size_t v29; // [rsp+D0h] [rbp-88h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+D8h] [rbp-80h] BYREF
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+E0h] [rbp-78h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+E8h] [rbp-70h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+F0h] [rbp-68h]
  __int64 v34; // [rsp+F8h] [rbp-60h]
  __int64 v35; // [rsp+100h] [rbp-58h]
  size_t *v36; // [rsp+108h] [rbp-50h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v37; // [rsp+118h] [rbp-40h]
  _QWORD v38[4]; // [rsp+120h] [rbp-38h] BYREF
  int v40; // [rsp+168h] [rbp+10h] BYREF
  struct std::_Container_base0 *v41; // [rsp+170h] [rbp+18h]
  void **v42; // [rsp+178h] [rbp+20h]

  v42 = a4;
  v41 = a3;
  v40 = a2;
  v35 = -2;
  v6 = 0;
  if ( (__int64)(*((_QWORD *)v41 + 1) - *(_QWORD *)v41) >> 5 != 0 )
  {
    v22 = 5;
    *a5 = 20;
    *a5 += 4 * ((__int64)(*((_QWORD *)v41 + 1) - *(_QWORD *)v41) >> 5);
    v32 = *(const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)v41;
    v12 = v32;
    while ( 1 )
    {
      std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<void *>>>(
        (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)&v30,
        *((void ***)v41 + 1),
        v41);
      v13 = v12 == v30;
      Src[1] = v12 != v30;
      if ( v12 == v30 )
        break;
      v17 = v12;
      v34 = *((_QWORD *)v12 + 2);
      *a5 += v34;
      ++*a5;
      v20 = v12;
      v12 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)((char *)v12 + 32);
      v37 = v20;
    }
    *a5 += 4;
    v24 = operator new((unsigned int)*a5);
    *v42 = v24;
    memmove(*v42, &unk_1803F1030, 4u);
    memmove((char *)*v42 + 4, &unk_1803F1034, 4u);
    Src[0] = 0;
    memmove((char *)*v42 + 8, Src, 4u);
    memmove((char *)*v42 + 12, &v40, 4u);
    v15 = (__int64)(*((_QWORD *)v41 + 1) - *(_QWORD *)v41) >> 5;
    memmove((char *)*v42 + 16, &v15, 4u);
    v14 = 4 * ((__int64)(*((_QWORD *)v41 + 1) - *(_QWORD *)v41) >> 5) + 20;
    v7 = v14;
    v10 = 5;
    v33 = *(const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)v41;
    v9 = (size_t *)v33;
    while ( 1 )
    {
      v31 = *((const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)v41 + 1);
      v28 = v31;
      Src[3] = v9 == (size_t *)v31;
      Src[2] = v9 != (size_t *)v31;
      if ( v9 == (size_t *)v31 )
        break;
      memmove((char *)*v42 + 4 * v10, &v7, 4u);
      v18 = v9;
      sub_1802E7220(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v9);
      v19 = v9;
      Size = v9[2];
      if ( v38[3] < 0x10u )
        v16 = v38;
      else
        v16 = (void *)v38[0];
      memmove((char *)*v42 + v7, v16, Size);
      v23 = v9;
      v25 = v9[2];
      *((_BYTE *)*v42 + v25 + v7) = 0;
      v27 = v9;
      v29 = v9[2];
      v7 += v29 + 1;
      ++v10;
      std::string::_Tidy(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
        1,
        0);
      v26 = v9;
      v9 += 4;
      v36 = v26;
    }
    Src[0] = sub_18033D920(a1, *v42, (unsigned int)(*a5 - 4));
    memmove((char *)*v42 + 8, Src, 4u);
    memmove((char *)*v42 + v7, "\r\n\r\n", 4u);
    v7 += 4;
    v6 = 1;
  }
  else
  {
    *v42 = nullptr;
  }
  v8 = v6;
  sub_180250C60((__int64 *)v41);
  return v8;
}

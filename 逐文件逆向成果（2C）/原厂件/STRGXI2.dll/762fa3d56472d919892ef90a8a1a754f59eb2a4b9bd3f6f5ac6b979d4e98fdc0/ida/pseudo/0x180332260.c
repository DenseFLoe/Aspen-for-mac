__int64 __fastcall sub_180332260(
        void ****a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  _BYTE *v2; // rax
  __int64 v4; // [rsp+38h] [rbp-70h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v5; // [rsp+60h] [rbp-48h] BYREF
  void ***v6; // [rsp+68h] [rbp-40h]
  __int64 v7; // [rsp+70h] [rbp-38h]
  __int64 v8; // [rsp+78h] [rbp-30h]
  _QWORD v9[2]; // [rsp+80h] [rbp-28h] BYREF

  v8 = sub_180335C40(a1, a2);
  v4 = v8;
  v6 = *a1;
  if ( (void ***)v8 == v6 || (v9[1] = v8, (int)sub_180251B10((__int64)a2, (__int64 *)(v8 + 32)) < 0) )
  {
    v7 = v8;
    v5 = a2;
    v2 = sub_180330B00((__int64)a1, byte_18054D6A0, &v5);
    sub_180330FF0(a1, v9, v7, v2 + 32, v2);
    v4 = v9[0];
  }
  return v4 + 64;
}

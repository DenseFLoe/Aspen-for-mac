// Hidden C++ exception states: #wind=1
char __fastcall sub_18028D1A0(__int64 *a1)
{
  unsigned int v2; // eax
  _QWORD *v3; // rax
  __int64 v4; // rax
  _QWORD *v5; // rax
  int v6; // eax
  _QWORD *v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  const void *v10; // rax
  int v11; // [rsp+34h] [rbp-94h]
  size_t ElementCount; // [rsp+38h] [rbp-90h]
  int v13; // [rsp+40h] [rbp-88h] BYREF
  int v14; // [rsp+44h] [rbp-84h] BYREF
  __int64 v15[4]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v16; // [rsp+68h] [rbp-60h]
  __int64 v17; // [rsp+70h] [rbp-58h]
  __int64 v18; // [rsp+78h] [rbp-50h] BYREF
  int v19; // [rsp+80h] [rbp-48h]
  __int64 v20; // [rsp+88h] [rbp-40h]
  __int64 v21; // [rsp+90h] [rbp-38h] BYREF
  __int64 v22; // [rsp+98h] [rbp-30h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-28h] BYREF
  _QWORD v24[4]; // [rsp+A8h] [rbp-20h] BYREF

  v24[1] = -2;
  if ( a1[15] == 0 || *((_BYTE *)a1 + 129) == 0 )
    return 1;
  v19 = 8;
  v2 = sub_180253450();
  v16 = *a1;
  v14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v16 + 24))(a1, v2);
  v13 = sub_180253450();
  if ( std::char_traits<char>::eq_int_type(&v13, &v14) )
    return 0;
  std::string::string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15, 8u, 0);
  while ( 1 )
  {
    v3 = sub_180251530(v15, &v21);
    v20 = sub_18024A410((__int64)v3);
    v4 = unknown_libname_91((__int64)v15);
    v17 = v4 + v20;
    v5 = sub_180251530(v15, v24);
    v6 = sub_18024A410((__int64)v5);
    v11 = unknown_libname_544(a1[15], (int)a1 + 132, v6, v17, (__int64)&v18);
    if ( v11 == 0 )
    {
      *((_BYTE *)a1 + 129) = 0;
      goto LABEL_12;
    }
    if ( v11 != 1 )
      break;
LABEL_12:
    v7 = sub_180251530(v15, &v22);
    v8 = sub_18024A410((__int64)v7);
    ElementCount = v18 - v8;
    if ( v18 != v8 )
    {
      v9 = sub_180251530(v15, &v23);
      v10 = (const void *)sub_18024A410((__int64)v9);
      if ( ElementCount != fwrite(v10, 1u, ElementCount, (FILE *)a1[18]) )
        goto LABEL_14;
    }
    if ( *((_BYTE *)a1 + 129) == 0 )
      goto LABEL_19;
    if ( ElementCount == 0 )
      std::string::append(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15,
        8u,
        0);
  }
  if ( v11 != 3 )
  {
LABEL_14:
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
    return 0;
  }
LABEL_19:
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v15);
  return 1;
}

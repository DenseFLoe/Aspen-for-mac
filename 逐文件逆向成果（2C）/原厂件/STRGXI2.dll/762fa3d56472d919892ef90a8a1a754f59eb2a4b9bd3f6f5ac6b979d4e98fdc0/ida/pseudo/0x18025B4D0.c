// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18025B4D0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  _BYTE v8[8]; // [rsp+20h] [rbp-178h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-170h] BYREF
  _BYTE v10[24]; // [rsp+30h] [rbp-168h] BYREF
  char *v11; // [rsp+48h] [rbp-150h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v12; // [rsp+50h] [rbp-148h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v13; // [rsp+58h] [rbp-140h]
  __int64 v14; // [rsp+60h] [rbp-138h]
  char *v15; // [rsp+68h] [rbp-130h]
  __int64 v16; // [rsp+70h] [rbp-128h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v17; // [rsp+78h] [rbp-120h]
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v18; // [rsp+80h] [rbp-118h]
  __int64 v19; // [rsp+88h] [rbp-110h]
  __int64 v20; // [rsp+90h] [rbp-108h]
  __int64 v21; // [rsp+98h] [rbp-100h]
  __int64 v22; // [rsp+A0h] [rbp-F8h]
  __int64 v23; // [rsp+A8h] [rbp-F0h]
  _BYTE v24[8]; // [rsp+B0h] [rbp-E8h] BYREF
  _BYTE v25[8]; // [rsp+B8h] [rbp-E0h] BYREF
  _BYTE v26[8]; // [rsp+C0h] [rbp-D8h] BYREF
  _BYTE v27[8]; // [rsp+C8h] [rbp-D0h] BYREF
  _BYTE v28[32]; // [rsp+D0h] [rbp-C8h] BYREF
  _BYTE v29[32]; // [rsp+F0h] [rbp-A8h] BYREF
  _BYTE v30[32]; // [rsp+110h] [rbp-88h] BYREF
  _BYTE v31[32]; // [rsp+130h] [rbp-68h] BYREF
  char v32; // [rsp+150h] [rbp-48h] BYREF
  char v33; // [rsp+170h] [rbp-28h] BYREF

  v23 = -2;
  if ( *(_QWORD *)(a1 + 64) != 0 )
    sub_180249650(
      *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a1 + 64),
      byte_1803D234A);
  sub_18025BBE0(v10);
  if ( (unsigned __int8)sub_18029D110(v10, 0) != 0 )
  {
    sub_18025C0A0(v10, v9);
    while ( 1 )
    {
      v1 = sub_18025C180(v10, v26);
      if ( (unsigned __int8)sub_18025BD50(v9, v1) == 0 )
        break;
      v2 = sub_18025BDA0(v9);
      v18 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18029CE40(v2, v28);
      v13 = v18;
      sub_18024AC10(
        *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a1 + 64),
        v18);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v28);
      sub_18024AC40(
        *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a1 + 64),
        "\n");
      v15 = &v32;
      v3 = sub_18025BDA0(v9);
      v22 = sub_18029CE40(v3, v30);
      v21 = v22;
      v19 = sub_180243F10((__int64)v15, (__int64)"LockingInformationJob,Lock Code:", v22);
      sub_1802E9DE0(v19);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v30);
      sub_18025BDF0(v9, v27, 0);
    }
  }
  sub_18025C0D0(v10);
  if ( (unsigned __int8)sub_18029DAD0(v10) != 0 )
  {
    sub_18025C0A0(v10, v8);
    while ( 1 )
    {
      v4 = sub_18025C180(v10, v25);
      if ( (unsigned __int8)sub_18025BD50(v8, v4) == 0 )
        break;
      v5 = sub_18025BDA0(v8);
      v17 = (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_18029CE40(v5, v31);
      v12 = v17;
      sub_18024AC10(
        *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a1 + 64),
        v17);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v31);
      sub_18024AC40(
        *(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a1 + 64),
        "\n");
      v11 = &v33;
      v6 = sub_18025BDA0(v8);
      v14 = sub_18029CE40(v6, v29);
      v16 = v14;
      v20 = sub_180243F10((__int64)v11, (__int64)"LockingInformationJob,Lock Code:", v14);
      sub_1802E9DE0(v20);
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v29);
      sub_18025BDF0(v8, v24, 0);
    }
  }
  return sub_18025BC20(v10);
}

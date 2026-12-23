// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180311410(__int64 a1, _QWORD *a2, __int64 *a3, _DWORD *a4)
{
  int v4; // eax
  unsigned __int8 v6; // [rsp+20h] [rbp-2C8h]
  int v7; // [rsp+24h] [rbp-2C4h]
  __int64 *v8; // [rsp+28h] [rbp-2C0h]
  __int64 v9; // [rsp+30h] [rbp-2B8h]
  __int64 v10; // [rsp+38h] [rbp-2B0h]
  _BYTE v11[32]; // [rsp+70h] [rbp-278h] BYREF
  _BYTE v12[576]; // [rsp+90h] [rbp-258h] BYREF

  v6 = 0;
  if ( a2[2] != 0 )
  {
    sub_180315630(v12);
    sub_180316C30(v12);
    v8 = (__int64 *)sub_180316B00(v12, v11);
    if ( (unsigned __int64)v8[3] < 0x10 )
      LODWORD(v10) = (_DWORD)v8;
    else
      v10 = *v8;
    if ( (unsigned __int64)a3[3] < 0x10 )
      LODWORD(v9) = (_DWORD)a3;
    else
      v9 = *a3;
    if ( a2[3] < 0x10u )
      v4 = sub_18009F1B0((int)a2, v9, v10);
    else
      v4 = sub_18009F1B0(*a2, v9, v10);
    v7 = v4;
    std::string::_Tidy((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v11, 1, 0);
    if ( v7 != 0 )
    {
      if ( a4 != nullptr )
        *a4 = v7;
    }
    else
    {
      if ( a4 != nullptr )
        *a4 = 0;
      v6 = 1;
    }
    sub_180316430(v12);
  }
  return v6;
}

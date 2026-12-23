// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18033C340(__int64 a1, __int64 *a2, __int64 a3, __int64 *a4)
{
  unsigned __int8 v5; // [rsp+20h] [rbp-B8h]
  __int64 i; // [rsp+30h] [rbp-A8h]
  _QWORD *v7; // [rsp+40h] [rbp-98h] BYREF
  __int64 v8; // [rsp+48h] [rbp-90h]
  _QWORD *v9; // [rsp+50h] [rbp-88h]
  __int64 v10; // [rsp+58h] [rbp-80h]
  _QWORD *v11; // [rsp+60h] [rbp-78h]
  __int64 v12; // [rsp+68h] [rbp-70h]
  __int64 v14; // [rsp+78h] [rbp-60h]
  __int64 v15; // [rsp+80h] [rbp-58h]
  __int64 v16; // [rsp+88h] [rbp-50h]
  __int64 v17; // [rsp+90h] [rbp-48h]
  __int64 v18; // [rsp+98h] [rbp-40h]
  _BYTE v19[32]; // [rsp+A0h] [rbp-38h] BYREF

  v17 = -2;
  v5 = 0;
  if ( (a2[1] - *a2) >> 5 != 0 )
  {
    v10 = *(_QWORD *)(a3 + 8);
    if ( v10 != 0 )
    {
      v8 = *a2;
      for ( i = v8; ; i += 32 )
      {
        v12 = a2[1];
        v15 = v12;
        if ( i == v12 )
          break;
        v14 = i;
        sub_18033DA40(a3, &v7, i);
        v9 = *(_QWORD **)a3;
        v11 = v9;
        if ( v7 == v9 )
        {
          sub_180234B70(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
            &Default);
          sub_180256700(a4, (__int64)v19);
          std::string::_Tidy(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v19,
            1,
            0);
        }
        else
        {
          sub_180256880(a4, (__int64)(v7 + 8));
        }
        v16 = i;
        v18 = v16;
      }
      v5 = 1;
    }
  }
  sub_1802FC740((_QWORD **)a3);
  sub_18024D770(a3, *(_QWORD *)a3);
  return v5;
}

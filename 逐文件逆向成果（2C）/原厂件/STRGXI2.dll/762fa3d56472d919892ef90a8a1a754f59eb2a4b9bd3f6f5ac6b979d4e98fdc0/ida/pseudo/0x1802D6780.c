// Hidden C++ exception states: #wind=2
char __fastcall sub_1802D6780(std::vector<void *, class std::allocator<void *>> *a1)
{
  unsigned __int64 v1; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v2; // rax
  unsigned __int64 v3; // rax
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v4; // rax
  char v6; // [rsp+20h] [rbp-98h] BYREF
  bool v7; // [rsp+21h] [rbp-97h]
  bool v8; // [rsp+22h] [rbp-96h]
  DWORD TickCount; // [rsp+24h] [rbp-94h]
  unsigned int v10; // [rsp+28h] [rbp-90h]
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v11; // [rsp+30h] [rbp-88h]
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v12; // [rsp+38h] [rbp-80h]
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v13; // [rsp+40h] [rbp-78h]
  std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *v14; // [rsp+48h] [rbp-70h]
  void **v15[4]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v16[8]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v17[8]; // [rsp+78h] [rbp-40h] BYREF
  _BYTE v18[8]; // [rsp+80h] [rbp-38h] BYREF
  _BYTE v19[8]; // [rsp+88h] [rbp-30h] BYREF
  _BYTE v20[8]; // [rsp+90h] [rbp-28h] BYREF
  _BYTE v21[8]; // [rsp+98h] [rbp-20h] BYREF
  _BYTE v22[8]; // [rsp+A0h] [rbp-18h] BYREF
  _BYTE v23[16]; // [rsp+A8h] [rbp-10h] BYREF

  v15[3] = (void **)-2LL;
  TickCount = GetTickCount();
  v10 = TickCount - dword_1804EE7C4;
  v7 = dword_1804EE7C4 == 0 || v10 > 60000 * dword_1804EE7C8;
  v8 = v7;
  if ( v7 )
  {
    if ( dword_1804EE7C8 != 0 )
      sub_180007DB0(60 * dword_1804EE7C8);
    sub_180247F00((__int64)v15);
    unknown_libname_832(&v6);
    if ( (unsigned __int8)sub_180303CD0(&v6, v15, 0) != 0 )
    {
      sub_180293500((__int64 *)&unk_1804EE8D0);
      v1 = sub_180258080(v15);
      std::vector<void *>::resize((std::vector<void *, class std::allocator<void *>> *)&unk_1804EE8D0, v1);
      dword_1804EE7C4 = TickCount;
      v12 = sub_1802515D0(
              (void ***)&unk_1804EE8D0,
              (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v23);
      v14 = sub_180253390(
              (__int64)v15,
              (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v20);
      v2 = sub_1802515D0(
             v15,
             (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v18);
      sub_1802D76A0(v22, *(_QWORD *)v2, *(_QWORD *)v14, *(_QWORD *)v12);
    }
    sub_1802FEDF0(&v6);
    sub_180249010((__int64)v15);
  }
  v3 = sub_180258080(&unk_1804EE8D0);
  std::vector<void *>::resize(a1, v3);
  v11 = sub_1802515D0(
          (void ***)a1,
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v16);
  v13 = sub_180253390(
          (__int64)&unk_1804EE8D0,
          (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v17);
  v4 = sub_1802515D0(
         (void ***)&unk_1804EE8D0,
         (std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<void *>>> *)v19);
  sub_1802D76A0(v21, *(_QWORD *)v4, *(_QWORD *)v13, *(_QWORD *)v11);
  return 1;
}

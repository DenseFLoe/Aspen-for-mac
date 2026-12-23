__int64 __fastcall sub_1800FD160(void *a1, int a2)
{
  int v2; // ebx
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-1E8h] BYREF
  _BYTE v8[112]; // [rsp+40h] [rbp-1D8h] BYREF
  _BYTE v9[112]; // [rsp+B0h] [rbp-168h] BYREF
  char v10[112]; // [rsp+120h] [rbp-F8h] BYREF
  _BYTE v11[112]; // [rsp+190h] [rbp-88h] BYREF

  v2 = 0;
  v7 = 0;
  if ( a1 == nullptr || a2 < 10 )
    return 805;
  memset(a1, 0, a2);
  if ( dword_180532FE0 == 1 )
  {
    v5 = dword_180532FDC;
  }
  else
  {
    sub_1800DD260();
    if ( qword_180532FF8 != nullptr )
      v2 = qword_180532FF8();
    dword_180532FE0 = 1;
    v5 = v2 >= 0;
    dword_180532FDC = v5;
  }
  if ( v5 != 1 )
    return 0;
  sub_1800E5480(v10, 100);
  sub_1800E5CF0(v8, 100);
  sub_1800E5EF0(v9, 100);
  sub_1800E60B0(v11, 100);
  sub_1800DD260();
  if ( qword_1805330A8 != nullptr && (unsigned int)qword_1805330A8(-2147483646, v10, 0, 131097, &v7) == 0 && v7 != 0 )
  {
    sub_1800FC730(v7, (__int64)v8, (__int64)a1, a2);
    sub_1800FC730(v7, (__int64)v9, (__int64)a1, a2);
    sub_1800FC730(v7, (__int64)v11, (__int64)a1, a2);
    sub_1800DE100(v7);
    return 0;
  }
  return 824;
}

__int64 __fastcall sub_1801E7620(void *a1, int a2)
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
  if ( dword_180559D68 == 1 )
  {
    v5 = dword_180559D64;
  }
  else
  {
    sub_1801C7720();
    if ( qword_180559D80 != nullptr )
      v2 = qword_180559D80();
    dword_180559D68 = 1;
    v5 = v2 >= 0;
    dword_180559D64 = v5;
  }
  if ( v5 != 1 )
    return 0;
  sub_1801CF940(v10, 100);
  sub_1801D01B0(v8, 100);
  sub_1801D03B0(v9, 100);
  sub_1801D0570(v11, 100);
  sub_1801C7720();
  if ( qword_180559E30 != nullptr && (unsigned int)qword_180559E30(-2147483646, v10, 0, 131097, &v7) == 0 && v7 != 0 )
  {
    sub_1801E6BF0(v7, (__int64)v8, (__int64)a1, a2);
    sub_1801E6BF0(v7, (__int64)v9, (__int64)a1, a2);
    sub_1801E6BF0(v7, (__int64)v11, (__int64)a1, a2);
    sub_1801C85C0(v7);
    return 0;
  }
  return 824;
}

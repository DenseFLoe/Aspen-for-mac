__int64 __fastcall sub_1801E6BF0(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // edx
  unsigned int v10; // [rsp+30h] [rbp-248h] BYREF
  _DWORD v11[3]; // [rsp+34h] [rbp-244h] BYREF
  _BYTE v12[512]; // [rsp+40h] [rbp-238h] BYREF

  if ( a1 == 0 || a2 == 0 || a3 == 0 || a4 < 10 )
    return 805;
  memset(v12, 0, 0x1F4u);
  v10 = 499;
  v11[0] = 0;
  sub_1801C7720();
  if ( qword_180559E60 != nullptr && (unsigned int)qword_180559E60(a1, a2, 0, v11, v12, &v10) == 0 && v11[0] == 1 )
  {
    v8 = v10;
    if ( v10 >= 0x1F4 )
      v8 = 499;
    v10 = v8;
    sub_1801E6B50(v12, v8, a3, a4);
  }
  return 0;
}

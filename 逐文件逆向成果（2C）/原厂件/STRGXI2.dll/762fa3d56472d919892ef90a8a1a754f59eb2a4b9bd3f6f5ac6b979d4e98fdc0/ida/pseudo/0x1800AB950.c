__int64 __fastcall sub_1800AB950(
        unsigned int a1,
        char *a2,
        char *a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        _OWORD *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  __int64 result; // rax
  unsigned int v12; // edx
  _QWORD v13[8]; // [rsp+40h] [rbp-878h] BYREF
  _QWORD v14[254]; // [rsp+80h] [rbp-838h] BYREF
  _BYTE v15[24]; // [rsp+870h] [rbp-48h] BYREF

  if ( a2 == nullptr || a3 == nullptr )
    return 3501;
  result = sub_1800ABEA0(a2, a3);
  if ( (_DWORD)result != 0 )
    return result;
  memset(v14, 0, sizeof(v14));
  memset(v13, 0, 56);
  v12 = sub_18011F7E0(a1, 0, a4, v15, 16, v14, v13);
  if ( v12 == 0 )
  {
    if ( a7 != nullptr )
    {
      memset(a7, 0, 0xE74u);
      v12 = sub_1800AA8B0(a7, (__int64)v14, a5, a6);
      if ( v12 != 0 )
        return 14;
    }
    if ( a9 != nullptr )
      *a9 = v14[252];
    if ( a8 != nullptr )
      *a8 = v14[251];
  }
  return v12;
}

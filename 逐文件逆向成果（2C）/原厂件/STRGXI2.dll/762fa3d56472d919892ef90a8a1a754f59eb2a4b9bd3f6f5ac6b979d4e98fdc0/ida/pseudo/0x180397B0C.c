__int64 __fastcall _crt_atoflt_l(__int64 a1, int a2, __m128i *a3, _QWORD *a4)
{
  char v7; // bl
  int v8; // ecx
  __int64 result; // rax
  __int64 v10; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v11[16]; // [rsp+48h] [rbp-50h] BYREF
  __int64 v12; // [rsp+58h] [rbp-40h]
  char v13; // [rsp+60h] [rbp-38h]
  _BYTE v14[16]; // [rsp+68h] [rbp-30h] BYREF

  _LocaleUpdate::_LocaleUpdate((_LocaleUpdate *)v11, a3);
  v7 = _strgtold12_l((unsigned int)v14, (unsigned int)&v10, a2, 0, 0, 0, 0, (__int64)v11);
  if ( a4 != nullptr )
    *a4 = v10;
  v8 = sub_1803A40B0(v14, a1);
  result = 3;
  if ( (v7 & 3) == 0 )
  {
    if ( v8 == 1 )
      goto LABEL_11;
    if ( v8 == 2 )
      goto LABEL_8;
LABEL_10:
    result = 0;
    goto LABEL_11;
  }
  if ( (v7 & 1) != 0 )
  {
LABEL_8:
    result = 4;
    goto LABEL_11;
  }
  if ( (v7 & 2) == 0 )
    goto LABEL_10;
LABEL_11:
  if ( v13 != 0 )
    *(_DWORD *)(v12 + 200) &= ~2u;
  return result;
}

// Microsoft VisualC v7/14 64bit runtime
// Hidden C++ exception states: #wind=1
_OWORD *__fastcall unknown_libname_825(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        _DWORD *a7)
{
  unsigned int v7; // eax
  int v9; // [rsp+30h] [rbp-78h] BYREF
  int v10; // [rsp+34h] [rbp-74h]
  int v11; // [rsp+38h] [rbp-70h]
  std::locale *v12; // [rsp+40h] [rbp-68h]
  _BYTE *v13; // [rsp+48h] [rbp-60h] BYREF
  std::locale *v14; // [rsp+50h] [rbp-58h]
  _QWORD v15[2]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v16[32]; // [rsp+68h] [rbp-40h] BYREF

  v15[1] = -2;
  v9 = 0;
  v14 = std::ios_base::getloc(a5, (std::locale *)v15);
  v12 = v14;
  v10 = *(_DWORD *)(a5 + 24);
  v7 = sub_1802ECE40(a1, v16, (__int64)a3, a4, v10, v14);
  v11 = Stoulx(v16, &v13, v7, &v9);
  sub_180249380(v15);
  if ( (unsigned __int8)sub_1802EF000(a3, a4) != 0 )
    *a6 |= 1u;
  if ( v13 == v16 || v9 != 0 )
    *a6 |= 2u;
  else
    *a7 = v11;
  *a2 = *a3;
  return a2;
}

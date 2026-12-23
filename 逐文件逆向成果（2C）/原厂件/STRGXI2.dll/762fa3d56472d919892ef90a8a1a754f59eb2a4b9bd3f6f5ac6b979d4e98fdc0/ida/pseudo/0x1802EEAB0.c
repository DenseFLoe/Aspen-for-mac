// Microsoft VisualC v7/14 64bit runtime
// Hidden C++ exception states: #wind=1
_OWORD *__fastcall unknown_libname_828(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        __int64 *a7)
{
  unsigned int v7; // eax
  int v9; // [rsp+30h] [rbp-78h] BYREF
  int v10; // [rsp+34h] [rbp-74h]
  __int64 v11; // [rsp+38h] [rbp-70h] BYREF
  _BYTE *v12; // [rsp+40h] [rbp-68h] BYREF
  __int64 v13; // [rsp+48h] [rbp-60h]
  std::locale *v14; // [rsp+50h] [rbp-58h]
  std::locale *v15; // [rsp+58h] [rbp-50h]
  __int64 v16; // [rsp+60h] [rbp-48h]
  _BYTE v17[32]; // [rsp+68h] [rbp-40h] BYREF

  v16 = -2;
  v9 = 0;
  v14 = std::ios_base::getloc(a5, (std::locale *)&v11);
  v15 = v14;
  v10 = *(_DWORD *)(a5 + 24);
  v7 = sub_1802ECE40(a1, v17, (__int64)a3, a4, v10, v14);
  v13 = Stoullx(v17, &v12, v7, &v9);
  sub_180249380(&v11);
  if ( (unsigned __int8)sub_1802EF000(a3, a4) != 0 )
    *a6 |= 1u;
  if ( v12 == v17 || v9 != 0 )
    *a6 |= 2u;
  else
    *a7 = v13;
  *a2 = *a3;
  return a2;
}

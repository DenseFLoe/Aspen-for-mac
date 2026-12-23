// Hidden C++ exception states: #wind=1
_OWORD *__fastcall sub_1802EE790(__int64 a1, _OWORD *a2, _OWORD *a3, __int64 a4, __int64 a5, _DWORD *a6, __int64 *a7)
{
  int v8; // [rsp+30h] [rbp-88h] BYREF
  unsigned int v9; // [rsp+34h] [rbp-84h]
  __int64 v10; // [rsp+38h] [rbp-80h]
  _BYTE *v11; // [rsp+40h] [rbp-78h] BYREF
  std::locale *v12; // [rsp+48h] [rbp-70h]
  __int64 v13; // [rsp+50h] [rbp-68h]
  std::locale *v14; // [rsp+58h] [rbp-60h]
  _QWORD v15[2]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v16[32]; // [rsp+70h] [rbp-48h] BYREF

  v15[1] = -2;
  v8 = 0;
  v12 = std::ios_base::getloc(a5, (std::locale *)v15);
  v14 = v12;
  v9 = sub_1802ECE40(a1, v16, (__int64)a3, a4, 2048, v12);
  sub_180249380(v15);
  v10 = Stoullx(v16, &v11, v9, &v8);
  v13 = v10;
  if ( (unsigned __int8)sub_1802EF000(a3, a4) != 0 )
    *a6 |= 1u;
  if ( v11 == v16 || v8 != 0 )
    *a6 |= 2u;
  else
    *a7 = v13;
  *a2 = *a3;
  return a2;
}

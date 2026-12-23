// Hidden C++ exception states: #wind=1
_OWORD *__fastcall sub_1802EDC90(__int64 a1, _OWORD *a2, _OWORD *a3, __int64 a4, __int64 a5, _DWORD *a6, _WORD *a7)
{
  unsigned int v8; // [rsp+30h] [rbp-98h]
  int v9; // [rsp+34h] [rbp-94h]
  int v10; // [rsp+38h] [rbp-90h] BYREF
  int v11; // [rsp+3Ch] [rbp-8Ch]
  unsigned int v12; // [rsp+40h] [rbp-88h]
  char *v13; // [rsp+48h] [rbp-80h]
  char *v14; // [rsp+50h] [rbp-78h]
  __int64 v15; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v16[2]; // [rsp+60h] [rbp-68h] BYREF
  std::locale *v17; // [rsp+70h] [rbp-58h]
  __int64 v18; // [rsp+78h] [rbp-50h]
  char v19; // [rsp+80h] [rbp-48h] BYREF
  char v20; // [rsp+81h] [rbp-47h] BYREF

  v18 = -2;
  v10 = 0;
  v17 = std::ios_base::getloc(a5, (std::locale *)&v15);
  v16[1] = v17;
  v11 = *(_DWORD *)(a5 + 24);
  v12 = sub_1802ECE40(a1, &v19, (__int64)a3, a4, v11, v17);
  sub_180249380(&v15);
  if ( v19 == 45 )
    v14 = &v20;
  else
    v14 = &v19;
  v13 = v14;
  v8 = Stoulx(v14, v16, v12, &v10);
  if ( (unsigned __int8)sub_1802EF000(a3, a4) != 0 )
    *a6 |= 1u;
  if ( (char *)v16[0] == v13 || v10 != 0 || v8 > 0xFFFF )
  {
    *a6 |= 2u;
  }
  else
  {
    if ( v19 == 45 )
      v9 = -v8;
    else
      LOWORD(v9) = v8;
    *a7 = v9;
  }
  *a2 = *a3;
  return a2;
}

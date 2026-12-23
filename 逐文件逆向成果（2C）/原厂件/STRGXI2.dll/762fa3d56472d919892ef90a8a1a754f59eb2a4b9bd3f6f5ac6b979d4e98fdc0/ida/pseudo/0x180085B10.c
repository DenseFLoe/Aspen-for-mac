__int16 __fastcall sub_180085B10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        size_t a8,
        __int64 a9)
{
  bool v9; // zf
  __int64 v12; // rdi
  int v13; // ecx
  __int16 v14; // bx
  char v15; // bl
  __int64 v16; // rdx
  size_t Size; // [rsp+30h] [rbp-1C8h]
  size_t Sizea; // [rsp+30h] [rbp-1C8h]
  __int16 v19; // [rsp+40h] [rbp-1B8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-1B0h]
  __int64 v21; // [rsp+50h] [rbp-1A8h]
  __int64 v22; // [rsp+58h] [rbp-1A0h]
  int v23[2]; // [rsp+60h] [rbp-198h] BYREF
  __int64 v24; // [rsp+68h] [rbp-190h]
  __int64 v25; // [rsp+70h] [rbp-188h]
  __int64 v26; // [rsp+78h] [rbp-180h]
  __int64 v27; // [rsp+80h] [rbp-178h]
  __int64 v28; // [rsp+88h] [rbp-170h]
  _BYTE *v29; // [rsp+90h] [rbp-168h]
  _BYTE v30[176]; // [rsp+A0h] [rbp-158h] BYREF
  _QWORD v31[10]; // [rsp+150h] [rbp-A8h] BYREF

  v9 = (*(_BYTE *)a1 & 1) == 0;
  v21 = a7;
  v20 = a5;
  v22 = a9;
  if ( v9 )
    return 60;
  v12 = sub_1800FF370(a1 + 24, 0);
  v9 = (*(_BYTE *)a1 & 4) == 0;
  *(_QWORD *)v23 = 0;
  v24 = 0;
  v28 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v29 = nullptr;
  HIDWORD(v28) = *(_DWORD *)(v12 + 20);
  v13 = *(_DWORD *)(v12 + 32);
  v23[0] = 12;
  HIDWORD(v24) = v13;
  if ( !v9 )
  {
    sub_1800FFA20(v30, &dword_18051D088);
    v31[0] = *(_QWORD *)(a1 + 8);
    v31[1] = *(_QWORD *)(a1 + 16);
    sub_1800FFB70(v30, v31);
    sub_1800FFA20(v30, v31);
    v23[0] |= 2u;
    v29 = v30;
  }
  LODWORD(Size) = a8;
  v14 = sub_180102010((int)v23, a6, a7, Size, a9);
  if ( v14 == 7491 )
  {
    HIDWORD(v28) = 0;
    v15 = 0;
    while ( 1 )
    {
      if ( (unsigned __int16)sub_1801019F0(v23) != 0 )
        return 3;
      LOWORD(v16) = 1;
      *(_BYTE *)(v12 + 24) = v15;
      if ( (unsigned __int8)sub_180101FB0(v23, v16, &v19) == 0
        && v19 == *(_WORD *)(v12 + 6)
        && (unsigned __int8)sub_180101FB0(v23, 0, &v19) == 0
        && v19 == *(_WORD *)(v12 + 8) )
      {
        break;
      }
      if ( (unsigned __int8)++v15 >= 0x7Fu )
        return 3;
    }
    LODWORD(Sizea) = a8;
    v14 = sub_180102010((int)v23, a6, v21, Sizea, v22);
    if ( (*(_BYTE *)a1 & 4) != 0 )
      sub_1800FFA20(v30, a1 + 24);
    if ( v14 != 259 )
      return (unsigned __int8)v14;
  }
  else
  {
    if ( (*(_BYTE *)a1 & 4) != 0 )
      sub_1800FFA20(v30, a1 + 24);
    if ( v14 != 259 )
      return (unsigned __int8)v14;
  }
  return 274;
}

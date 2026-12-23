__int64 __fastcall sub_180337220(__int64 a1, unsigned __int8 *a2)
{
  int v3; // [rsp+20h] [rbp-78h]
  int v4; // [rsp+20h] [rbp-78h]
  int v5; // [rsp+20h] [rbp-78h]
  int v6; // [rsp+20h] [rbp-78h]
  int v7; // [rsp+20h] [rbp-78h]
  int v8; // [rsp+20h] [rbp-78h]
  int v9; // [rsp+20h] [rbp-78h]
  int v10; // [rsp+20h] [rbp-78h]
  int v11; // [rsp+20h] [rbp-78h]
  int v12; // [rsp+20h] [rbp-78h]
  int v13; // [rsp+20h] [rbp-78h]
  int v14; // [rsp+20h] [rbp-78h]
  int v15; // [rsp+20h] [rbp-78h]
  int v16; // [rsp+20h] [rbp-78h]
  int v17; // [rsp+20h] [rbp-78h]
  int v18; // [rsp+20h] [rbp-78h]
  int *v19; // [rsp+28h] [rbp-70h]
  int *v20; // [rsp+28h] [rbp-70h]
  int i; // [rsp+30h] [rbp-68h]
  _BYTE v22[64]; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int8 *v24; // [rsp+A8h] [rbp+10h]

  v19 = (int *)v22;
  for ( i = 4; i != 0; --i )
  {
    v3 = *a2;
    v24 = a2 + 1;
    v4 = (*v24++ << 8) | v3;
    v5 = (*v24++ << 16) | v4;
    v6 = (*v24++ << 24) | v5;
    *v19 = v6;
    v20 = v19 + 1;
    v7 = *v24++;
    v8 = (*v24++ << 8) | v7;
    v9 = (*v24++ << 16) | v8;
    v10 = (*v24++ << 24) | v9;
    *v20++ = v10;
    v11 = *v24++;
    v12 = (*v24++ << 8) | v11;
    v13 = (*v24++ << 16) | v12;
    v14 = (*v24++ << 24) | v13;
    *v20++ = v14;
    v15 = *v24++;
    v16 = (*v24++ << 8) | v15;
    v17 = (*v24++ << 16) | v16;
    v18 = (*v24 << 24) | v17;
    a2 = v24 + 1;
    *v20 = v18;
    v19 = v20 + 1;
  }
  return sub_180338030(a1, v22, 64);
}

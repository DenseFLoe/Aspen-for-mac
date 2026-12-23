__int64 __fastcall sub_1803167A0(__int64 **a1, _DWORD *a2)
{
  char v3[4]; // [rsp+30h] [rbp-78h] BYREF
  BOOL v4; // [rsp+34h] [rbp-74h]
  __int64 v5; // [rsp+38h] [rbp-70h]
  BOOL v6; // [rsp+40h] [rbp-68h]
  void *v7; // [rsp+48h] [rbp-60h]
  __int64 *v8; // [rsp+50h] [rbp-58h]
  _QWORD *v9; // [rsp+58h] [rbp-50h]
  _QWORD v10[2]; // [rsp+60h] [rbp-48h] BYREF
  int v11[2]; // [rsp+70h] [rbp-38h]
  __int64 v12; // [rsp+78h] [rbp-30h]
  int v13[2]; // [rsp+80h] [rbp-28h] BYREF
  __int64 v14; // [rsp+88h] [rbp-20h]

  v12 = sub_18031B210(a1, a2);
  v5 = v12;
  v8 = *a1;
  v10[1] = v8;
  v6 = v12 == (_QWORD)v8;
  if ( (__int64 *)v12 == v8 || (v14 = v5, v4 = *a2 < *(_DWORD *)(v5 + 32)) )
  {
    *(_QWORD *)v11 = v5;
    v9 = v10;
    v10[0] = a2;
    v7 = sub_180314030((__int64)a1, (__int64)&unk_18054D260, (__int64)v10, (__int64)v3);
    sub_1803144D0(a1, v13, *(_QWORD **)v11, (_DWORD *)v7 + 8, (char *)v7);
    v5 = *(_QWORD *)v13;
  }
  return v5 + 40;
}

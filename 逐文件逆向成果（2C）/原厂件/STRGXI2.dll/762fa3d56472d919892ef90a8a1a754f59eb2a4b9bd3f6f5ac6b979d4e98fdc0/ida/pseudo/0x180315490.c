// Hidden C++ exception states: #wind=1
_DWORD *__fastcall sub_180315490(__int64 a1, _DWORD *a2, _BYTE *a3, _DWORD **a4)
{
  char v5; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v6[31]; // [rsp+21h] [rbp-87h] BYREF
  char v7; // [rsp+40h] [rbp-68h] BYREF
  _DWORD *v8; // [rsp+48h] [rbp-60h]
  _QWORD *v9; // [rsp+50h] [rbp-58h]
  _DWORD *v11; // [rsp+60h] [rbp-48h]
  _DWORD *v12; // [rsp+68h] [rbp-40h]
  _QWORD *v13; // [rsp+70h] [rbp-38h]
  __int64 v14; // [rsp+78h] [rbp-30h]
  _QWORD v15[2]; // [rsp+80h] [rbp-28h] BYREF

  v14 = -2;
  v8 = a2;
  if ( a2 == nullptr )
    return nullptr;
  v15[1] = &v7;
  v9 = v15;
  v12 = *a4;
  v13 = v15;
  v15[0] = v12;
  v6[7] = *a3;
  memset(&v5, 0, sizeof(v5));
  memset(v6, 0, 1u);
  v6[15] = v5;
  v6[23] = v6[0];
  v11 = v12;
  *v8 = *v12;
  sub_180316210(v8 + 2);
  return v8;
}

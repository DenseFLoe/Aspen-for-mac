__int64 __fastcall sub_1802AEE20(__int64 a1, __int64 a2, _QWORD *a3, char a4)
{
  __int64 v4; // rax
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  _QWORD *v8; // [rsp+40h] [rbp+18h]
  char v9; // [rsp+48h] [rbp+20h]

  v9 = a4;
  v8 = a3;
  v7 = a2;
  v6 = a1;
  v4 = sub_1802B07C0(&v7, &v6);
  result = *v8 + v4;
  *v8 = result;
  return result;
}

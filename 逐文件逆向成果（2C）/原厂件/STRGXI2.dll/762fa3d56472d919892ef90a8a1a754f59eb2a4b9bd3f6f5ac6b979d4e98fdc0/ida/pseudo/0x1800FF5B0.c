__int64 __fastcall sub_1800FF5B0(_QWORD *a1, int a2)
{
  __int64 v3; // r8
  char *v4; // r10
  __int64 v5; // rax
  char v6; // dl
  char v7; // cl
  __int64 v8; // rax
  char v9; // cl
  __int64 v10; // rax
  __int64 result; // rax
  _BYTE v12[4]; // [rsp+0h] [rbp-2Ch]
  __int64 v13; // [rsp+4h] [rbp-28h]
  __int64 v14; // [rsp+Ch] [rbp-20h]

  v3 = 0;
  v4 = (char *)&unk_1804AAB51 + a2;
  do
  {
    v5 = (unsigned __int8)v4[v3 - 1];
    v3 += 4;
    v6 = *((_BYTE *)a1 + v5);
    v7 = *((_BYTE *)a1 + (unsigned __int8)v4[v3 - 4]);
    v8 = (unsigned __int8)v4[v3 - 3];
    v12[v3] = v6;
    v12[v3 + 1] = v7;
    v9 = *((_BYTE *)a1 + v8);
    v10 = (unsigned __int8)v4[v3 - 2];
    v12[v3 + 2] = v9;
    v12[v3 + 3] = *((_BYTE *)a1 + v10);
  }
  while ( v3 < 16 );
  *a1 = v13;
  result = v14;
  a1[1] = v14;
  return result;
}

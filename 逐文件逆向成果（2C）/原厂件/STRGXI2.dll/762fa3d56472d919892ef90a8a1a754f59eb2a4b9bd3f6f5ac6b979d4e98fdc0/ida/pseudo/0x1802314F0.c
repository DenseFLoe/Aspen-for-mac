__int64 __fastcall sub_1802314F0(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  signed int v5; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v6; // [rsp+24h] [rbp-44h]
  int v7; // [rsp+28h] [rbp-40h]
  int v8; // [rsp+2Ch] [rbp-3Ch]
  int v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+34h] [rbp-34h]
  int v11; // [rsp+38h] [rbp-30h]
  int v12; // [rsp+3Ch] [rbp-2Ch]
  int v13; // [rsp+40h] [rbp-28h]
  int v14; // [rsp+44h] [rbp-24h]
  int v15; // [rsp+48h] [rbp-20h]
  int v16; // [rsp+4Ch] [rbp-1Ch]
  int v17; // [rsp+50h] [rbp-18h]
  int v18; // [rsp+54h] [rbp-14h]

  v15 = a3 / 9;
  v11 = 100 * (a3 / 9 - 10 * (a3 / 100));
  v17 = a3 / 1000000;
  v13 = 10 * (a3 / 1000000 - 10 * (a3 / 10000000)) + v11;
  v8 = a3 / 1000;
  v6 = a3 / 1000 - 10 * (a3 / 10000) + v13;
  v5 = 0;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, signed int *))(*(_QWORD *)a2 + 32LL))(a2, v6, &v5);
  v7 = result;
  if ( (int)result >= 0 )
  {
    v9 = v5 / 1000;
    v12 = v5 / 1000 - 10 * (v5 / 10000);
    v10 = a3 / 10;
    result = (unsigned int)(a3 / 10 - 10 * (a3 / 100));
    if ( v12 == (_DWORD)result )
    {
      v14 = v5 / 100000;
      v18 = v5 / 100000 - 10 * (v5 / 1000000);
      v16 = a3 / 1000;
      v4 = (unsigned int)(a3 >> 31);
      result = (unsigned int)(a3 / 1000 - 10 * (a3 / 10000));
      if ( v18 == (_DWORD)result )
      {
        LODWORD(v4) = a3 % 10000;
        v6 = (int)(1000.0 * sub_180231C30(a1, v4, (unsigned int)v5));
        return (*(__int64 (__fastcall **)(__int64, _QWORD, signed int *))(*(_QWORD *)a2 + 48LL))(a2, v6, &v5);
      }
    }
  }
  return result;
}

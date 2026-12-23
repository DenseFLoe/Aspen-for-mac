__int64 __fastcall sub_1800FC840(void *a1, int a2)
{
  int v4; // eax
  int v5; // eax
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rdx
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  char Buffer[8]; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+50h] [rbp-B0h]
  __int16 v16; // [rsp+54h] [rbp-ACh]
  char v17[112]; // [rsp+60h] [rbp-A0h] BYREF
  char v18[112]; // [rsp+D0h] [rbp-30h] BYREF
  char v19[112]; // [rsp+140h] [rbp+40h] BYREF
  char v20[112]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v21[112]; // [rsp+220h] [rbp+120h] BYREF

  v12 = 0;
  v13 = 0;
  v10 = 0;
  v11 = 0;
  if ( a1 == nullptr || a2 < 10 )
    return 805;
  memset(a1, 0, a2);
  if ( dword_180532FE0 == 1 )
  {
    v5 = dword_180532FDC;
  }
  else
  {
    sub_1800DD260();
    if ( qword_180532FF8 != nullptr )
      v4 = qword_180532FF8();
    else
      v4 = 0;
    dword_180532FE0 = 1;
    v5 = v4 >= 0;
    dword_180532FDC = v5;
  }
  if ( v5 == 1 )
  {
    sub_1800DEA50(v18, 100);
    sub_1800E0D60(v17, 100);
  }
  else
  {
    sub_1800DF410(v18, 100);
    sub_1800E08D0(v17, 100);
    sub_1800E14D0(v21, 100);
  }
  sub_1800E1000(v19, 100);
  sub_1800E12A0(v20, 100);
  *(_QWORD *)Buffer = 0;
  v15 = 0;
  v16 = 0;
  sub_1800DD260();
  if ( qword_1805330A8 == nullptr )
    return 824;
  if ( (unsigned int)qword_1805330A8(-2147483646, v18, 0, 131097, &v12) != 0 )
    return 824;
  v6 = v12;
  if ( v12 == 0 )
    return 824;
  v11 = 4;
  v10 = 0;
  sub_1800DD260();
  if ( qword_1805330D8 != nullptr && (unsigned int)qword_1805330D8(v6, v17, 0, &v10, 0, &v11) == 0 && v10 == 4 )
  {
    v7 = v12;
    v11 = 4;
    v10 = 0;
    sub_1800DD260();
    if ( qword_1805330D8 != nullptr && (unsigned int)qword_1805330D8(v7, v17, 0, &v10, &v13, &v11) == 0 && v10 == 4 )
    {
      snprintf(Buffer, 0xDu, "%u", v13);
      v8 = -1;
      do
        ++v8;
      while ( Buffer[v8] != 0 );
      sub_1800FC690(Buffer, v8, (__int64)a1, a2);
    }
  }
  if ( (unsigned int)sub_1800F5710() != 1 )
    sub_1800FC730(v12, (__int64)v19, (__int64)a1, a2);
  sub_1800FC730(v12, (__int64)v20, (__int64)a1, a2);
  if ( (unsigned int)sub_1800F5780() != 1 )
    sub_1800FC730(v12, (__int64)v21, (__int64)a1, a2);
  sub_1800DE100(v12);
  return 0;
}

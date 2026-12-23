__int64 __fastcall fltout2(__int64 a1, __int64 a2, char *a3, rsize_t a4)
{
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-19h] BYREF
  __int16 v10; // [rsp+38h] [rbp-11h]
  __int64 v11; // [rsp+40h] [rbp-9h] BYREF
  __int16 v12; // [rsp+48h] [rbp-1h]
  __int16 v13; // [rsp+50h] [rbp+7h] BYREF
  char v14; // [rsp+52h] [rbp+9h]
  char Source[28]; // [rsp+54h] [rbp+Bh] BYREF

  v9 = a1;
  _dtold((__int64)&v11, (unsigned int *)&v9);
  v9 = v11;
  v10 = v12;
  v7 = $I10_OUTPUT(&v9, 17, 0, &v13);
  *(_DWORD *)a2 = v14;
  *(_DWORD *)(a2 + 4) = v13;
  *(_DWORD *)(a2 + 8) = v7;
  if ( strcpy_s(a3, a4, Source) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  *(_QWORD *)(a2 + 16) = a3;
  return a2;
}

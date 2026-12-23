__int64 __fastcall sub_1802B4210(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  BOOL v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]
  _QWORD *v10; // [rsp+58h] [rbp+10h]

  v10 = a2;
  if ( a1 == 0 || a2 == nullptr )
    return 2147942487LL;
  if ( a4 == nullptr )
    return 2147500035LL;
  if ( (unsigned int)sub_1802B64D0(a3) != 0 )
  {
    v7 = v10[1] + a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *a4 = v7;
    return 0;
  }
  else
  {
    while ( v10[2] != 0 )
    {
      v6 = *v10 == 0;
      if ( *v10 == 0 || (unsigned int)sub_1802BA890(*v10, a3) != 0 )
      {
        if ( v10[2] == 1 )
        {
          v8 = v10[1] + a1;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
          *a4 = v8;
          return 0;
        }
        v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _QWORD))v10[2])(a1, a3, a4, v10[1]);
        if ( v5 == 0 )
          return 0;
        if ( !v6 && v5 < 0 )
          goto LABEL_19;
      }
      v10 += 3;
    }
    v5 = -2147467262;
LABEL_19:
    *a4 = 0;
    return (unsigned int)v5;
  }
}

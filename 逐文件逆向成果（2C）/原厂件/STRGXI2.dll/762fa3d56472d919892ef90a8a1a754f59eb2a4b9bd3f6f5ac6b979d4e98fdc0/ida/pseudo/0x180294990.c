__int64 *__fastcall sub_180294990(__int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rax
  _BYTE v3[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+28h] [rbp-10h]

  result = a1;
  if ( *a1 != 0 )
  {
    sub_180236550();
    sub_1802948E0((__int64)a1, *a1, a1[1]);
    v4 = a1[2] - *a1;
    v2 = sub_180294960((__int64)a1, (__int64)v3);
    sub_1802370A0(v2, *a1, v4);
    *a1 = 0;
    a1[1] = 0;
    a1[2] = 0;
    return a1;
  }
  return result;
}

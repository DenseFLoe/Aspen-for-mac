__int64 *__fastcall sub_18031EDB0(__int64 *a1, __int64 *a2)
{
  __int64 *result; // rax
  __int64 v3; // [rsp+60h] [rbp-38h]
  __int64 v4; // [rsp+70h] [rbp-28h]
  __int64 v5; // [rsp+80h] [rbp-18h]

  result = a2;
  if ( a1 != a2 )
  {
    v3 = *a1;
    *a1 = *a2;
    *a2 = v3;
    v4 = a1[1];
    a1[1] = a2[1];
    a2[1] = v4;
    v5 = a1[2];
    a1[2] = a2[2];
    a2[2] = v5;
    return a2 + 2;
  }
  return result;
}

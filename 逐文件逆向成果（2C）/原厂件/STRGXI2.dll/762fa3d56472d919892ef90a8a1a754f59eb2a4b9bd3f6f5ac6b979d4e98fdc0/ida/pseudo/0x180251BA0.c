__int64 __fastcall sub_180251BA0(
        __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  __int64 v5; // rax
  unsigned __int64 v9; // [rsp+30h] [rbp-18h]
  unsigned int v10; // [rsp+38h] [rbp-10h]
  unsigned __int64 v12; // [rsp+60h] [rbp+18h]

  v12 = a3;
  if ( a1[2] < a2 )
    sub_180236B10();
  if ( a1[2] - a2 < a3 )
    v12 = a1[2] - a2;
  if ( v12 >= a5 )
    v9 = a5;
  else
    v9 = v12;
  v5 = unknown_libname_77(a1);
  v10 = sub_180251CB0(a2 + v5, a4, v9);
  if ( v10 != 0 )
  {
    return v10;
  }
  else if ( v12 >= a5 )
  {
    return v12 != a5;
  }
  else
  {
    return (unsigned int)-1;
  }
}

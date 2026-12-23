__int64 *__fastcall sub_1802496F0(__int64 *a1, __int64 *a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  char v8; // [rsp+21h] [rbp-57h] BYREF
  char v9; // [rsp+22h] [rbp-56h] BYREF
  _BYTE v10[5]; // [rsp+23h] [rbp-55h] BYREF
  __int64 v11; // [rsp+28h] [rbp-50h]
  __int64 v12; // [rsp+30h] [rbp-48h]
  unsigned __int64 v13; // [rsp+38h] [rbp-40h]
  __int64 v14; // [rsp+40h] [rbp-38h]
  __int64 v15; // [rsp+48h] [rbp-30h]
  __int64 v16; // [rsp+50h] [rbp-28h]
  unsigned __int64 v17; // [rsp+58h] [rbp-20h]
  __int64 v18; // [rsp+60h] [rbp-18h]

  v18 = -2;
  if ( a1 != a2 )
  {
    v12 = sub_18024DB30(a2, &v8);
    v2 = sub_18024DB30(a1, v10);
    sub_180243C40(v2, v12);
    sub_180236550();
    if ( std::vector<void *>::empty((std::vector<void *, class std::allocator<void *>> *)a2) )
    {
      sub_180251930(a1);
    }
    else
    {
      v17 = sub_1802580A0(a1);
      v3 = sub_1802580A0(a2);
      if ( v3 > v17 )
      {
        v13 = sub_180251790(a1);
        v4 = sub_1802580A0(a2);
        if ( v4 > v13 )
        {
          if ( *a1 != 0 )
          {
            sub_18024CAC0(a1, *a1, a1[1]);
            v14 = (a1[2] - *a1) / 40;
            v5 = sub_18024DB30(a1, &v9);
            sub_180251F60(v5, *a1, v14);
          }
          v6 = sub_1802580A0(a2);
          if ( (unsigned __int8)sub_18024C3F0(a1, v6) != 0 )
          {
            try
            {
              v16 = sub_180244C70((__int64)a1, *a2, a2[1], *a1);
              a1[1] = v16;
            }
            catch ( ... )
            {
              sub_180250D10(a1);
              throw;
            }
          }
        }
        else
        {
          v11 = *a2 + 40 * sub_1802580A0(a1);
          sub_1802443B0(*a2, v11, *a1);
          a1[1] = sub_180244C70((__int64)a1, v11, a2[1], a1[1]);
        }
      }
      else
      {
        v15 = sub_1802443B0(*a2, a2[1], *a1);
        sub_18024CAC0(a1, v15, a1[1]);
        a1[1] = *a1 + 40 * sub_1802580A0(a2);
      }
    }
  }
  return a1;
}

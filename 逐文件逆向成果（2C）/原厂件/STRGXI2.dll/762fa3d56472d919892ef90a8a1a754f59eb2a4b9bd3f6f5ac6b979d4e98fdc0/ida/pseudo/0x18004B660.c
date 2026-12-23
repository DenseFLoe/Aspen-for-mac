__int64 __fastcall sub_18004B660(__int64 a1, __int64 a2, const CHAR *a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int v9; // edi
  unsigned int v10; // edi
  _BYTE v11[4]; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+54h] [rbp-24h] BYREF
  __int64 v13; // [rsp+58h] [rbp-20h] BYREF

  result = sub_18008B9F0(1, 1, 0, 0, 1, (__int64)&qword_1804FA5E8, 0, 0, (__int64)v11);
  if ( (_DWORD)result == 0 )
  {
    if ( (unsigned int)sub_18008BD50(v11, a3, 0) == 815 )
    {
      v9 = sub_18008D660(v11, a3, a4);
      if ( v9 != 0 )
        goto LABEL_11;
      if ( (unsigned int)sub_18004A9F0(a3, 0) != -1 )
        sub_18001F070(a3);
      v9 = sub_18008BD50(v11, a3, 0);
      if ( v9 != 0 )
        goto LABEL_11;
    }
    v10 = sub_18008E010((unsigned int)&v12, 0, 0, 0, 0, 0, 0, 0);
    if ( v10 != 0 )
    {
      sub_18008BAD0(v11, a3, a4, 0);
      sub_18008D450(v11);
      return v10;
    }
    v9 = sub_18008E220(v12, a3, 1, &v13, 3, 0);
    if ( v9 != 0 )
    {
      sub_18008E1E0(&v12);
      sub_18008BAD0(v11, a3, a4, 0);
LABEL_11:
      sub_18008D450(v11);
      return v9;
    }
    sub_18008F050(v13, a1, a2);
    sub_18008E4D0(&v13, 3);
    sub_18008E1E0(&v12);
    sub_18008BAD0(v11, a3, a4, 0);
    sub_18008D450(v11);
    return 0;
  }
  return result;
}

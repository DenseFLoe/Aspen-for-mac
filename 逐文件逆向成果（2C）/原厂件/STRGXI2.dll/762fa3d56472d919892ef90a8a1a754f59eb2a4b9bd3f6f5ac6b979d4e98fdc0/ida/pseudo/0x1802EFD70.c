// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_1802EFD70(_QWORD *a1, __int64 a2, int a3)
{
  int v4; // [rsp+24h] [rbp-84h]
  int v5; // [rsp+28h] [rbp-80h]
  std::ios_base *v6; // [rsp+50h] [rbp-58h]
  std::ios_base *v7; // [rsp+60h] [rbp-48h]
  __int64 v8; // [rsp+70h] [rbp-38h] BYREF
  char v9; // [rsp+78h] [rbp-30h]
  std::streambuf *v10; // [rsp+80h] [rbp-28h]
  _QWORD *v11; // [rsp+88h] [rbp-20h]
  __int64 v12; // [rsp+90h] [rbp-18h]

  v12 = -2;
  v4 = 0;
  a1[1] = 0;
  sub_18028B680((__int64)&v8, (__int64)a1);
  v9 = sub_18028D8D0(v8, 1);
  if ( v9 != 0 && a2 > 0 )
  {
    try
    {
      do
      {
        if ( a2 != 0x7FFFFFFF && --a2 < 0 )
          break;
        v10 = *(std::streambuf **)((char *)a1 + *(int *)(*a1 + 4LL) + 72);
        v5 = std::streambuf::sbumpc(v10);
        if ( v5 == -1 )
        {
          v4 = 1;
          goto LABEL_15;
        }
        ++a1[1];
      }
      while ( v5 != a3 );
    }
    catch ( ... )
    {
      v7 = (std::ios_base *)((char *)a1 + *(int *)(*a1 + 4LL));
      std::ios_base::clear(v7, *((_BYTE *)v7 + 16) | 4, 1);
      goto LABEL_10;
    }
LABEL_15:
    ;
  }
LABEL_10:
  v6 = (std::ios_base *)((char *)a1 + *(int *)(*a1 + 4LL));
  if ( v4 != 0 )
  {
    if ( *((_QWORD *)v6 + 9) != 0 )
      std::ios_base::clear(v6, v4 | *((_BYTE *)v6 + 16), 0);
    else
      std::ios_base::clear(v6, v4 | *((_BYTE *)v6 + 16) | 4, 0);
  }
  v11 = a1;
  sub_18028BE90((__int64)&v8);
  return v11;
}

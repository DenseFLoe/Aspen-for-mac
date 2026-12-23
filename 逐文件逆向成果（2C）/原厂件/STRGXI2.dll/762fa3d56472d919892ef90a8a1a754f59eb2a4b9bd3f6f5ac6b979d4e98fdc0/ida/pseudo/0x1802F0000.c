// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802F0000(_QWORD *a1)
{
  BOOL v2; // [rsp+24h] [rbp-84h]
  unsigned int v3; // [rsp+28h] [rbp-80h]
  std::ios_base *v4; // [rsp+50h] [rbp-58h]
  std::ios_base *v5; // [rsp+60h] [rbp-48h]
  __int64 v6; // [rsp+78h] [rbp-30h] BYREF
  char v7; // [rsp+80h] [rbp-28h]
  std::streambuf *v8; // [rsp+88h] [rbp-20h]
  __int64 v9; // [rsp+90h] [rbp-18h]

  v9 = -2;
  v2 = false;
  a1[1] = 0;
  sub_18028B680((__int64)&v6, (__int64)a1);
  v7 = sub_18028D8D0(v6, 1);
  if ( v7 != 0 )
  {
    try
    {
      v8 = *(std::streambuf **)((char *)a1 + *(int *)(*a1 + 4LL) + 72);
      v3 = std::streambuf::sgetc(v8);
      v2 = v3 == -1;
    }
    catch ( ... )
    {
      v4 = (std::ios_base *)((char *)a1 + *(int *)(*a1 + 4LL));
      std::ios_base::clear(v4, *((_BYTE *)v4 + 16) | 4, 1);
    }
  }
  else
  {
    v3 = 0xFFFFFFFF;
  }
  v5 = (std::ios_base *)((char *)a1 + *(int *)(*a1 + 4LL));
  if ( v2 )
  {
    if ( *((_QWORD *)v5 + 9) != 0 )
      std::ios_base::clear(v5, v2 | *((_BYTE *)v5 + 16), 0);
    else
      std::ios_base::clear(v5, v2 | *((_BYTE *)v5 + 16) | 4, 0);
  }
  sub_18028BE90((__int64)&v6);
  return v3;
}

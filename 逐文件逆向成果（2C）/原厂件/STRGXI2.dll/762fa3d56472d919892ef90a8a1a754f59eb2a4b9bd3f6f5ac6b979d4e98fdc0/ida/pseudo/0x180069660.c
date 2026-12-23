__int64 __fastcall sub_180069660(__int64 a1, __int64 a2)
{
  int v3; // ebx
  unsigned int v5; // [rsp+40h] [rbp-118h] BYREF
  int v6; // [rsp+44h] [rbp-114h] BYREF
  __int64 v7; // [rsp+48h] [rbp-110h] BYREF
  _QWORD v8[2]; // [rsp+50h] [rbp-108h] BYREF
  __int16 v9; // [rsp+60h] [rbp-F8h]
  char v10[208]; // [rsp+70h] [rbp-E8h] BYREF

  v3 = 0;
  v5 = 17;
  v7 = 0;
  v6 = 0;
  v8[0] = 0;
  v8[1] = 0;
  v9 = 0;
  if ( (unsigned int)sub_18009B060(a1, v8, &v5) != 0 )
  {
    sub_180025630(4u, off_18049C120, 192, (const char *)0xBB);
    return 4294967294LL;
  }
  else
  {
    sub_18001CE70(*(_DWORD *)(a2 + 4760), a2 + 148, v10, 200);
    LOBYTE(v3) = *(_DWORD *)(a2 + 4784) != 0;
    if ( (unsigned int)sub_180064AA0(
                         v10,
                         (const char *)(a2 + 661),
                         (__int64)v8,
                         v5,
                         v3,
                         *(_DWORD *)(a2 + 4792),
                         &v6,
                         &v7) == 1 )
      return 0xFFFFFFFFLL;
    else
      return 0;
  }
}

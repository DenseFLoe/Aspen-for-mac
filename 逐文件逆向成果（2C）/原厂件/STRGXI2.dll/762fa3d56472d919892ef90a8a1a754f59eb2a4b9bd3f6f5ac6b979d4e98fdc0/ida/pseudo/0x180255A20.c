__int64 __fastcall sub_180255A20(int (__fastcall ***a1)(_QWORD, void *, __int64 *), const void *a2)
{
  unsigned __int16 v3; // [rsp+20h] [rbp-58h] BYREF
  int v4; // [rsp+24h] [rbp-54h]
  _BYTE v5[24]; // [rsp+28h] [rbp-50h]
  _BYTE v6[56]; // [rsp+40h] [rbp-38h] BYREF

  v3 = 0;
  qmemcpy(v5, a2, sizeof(v5));
  qmemcpy(v6, v5, 24);
  v4 = (*a1)[58](a1, v6, (__int64 *)&v3);
  if ( v4 < 0 )
    sub_18000AC30((unsigned int)v4, a1, (__int64)&unk_1803CEBB0);
  return v3;
}

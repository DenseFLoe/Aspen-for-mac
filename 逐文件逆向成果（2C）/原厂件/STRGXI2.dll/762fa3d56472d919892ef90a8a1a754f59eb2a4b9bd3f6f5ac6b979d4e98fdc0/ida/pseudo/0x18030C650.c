__int64 __fastcall sub_18030C650(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned __int8 v5; // [rsp+30h] [rbp-D98h]
  char *v6; // [rsp+38h] [rbp-D90h]
  _DWORD v7[88]; // [rsp+60h] [rbp-D68h] BYREF
  char v8; // [rsp+1C2h] [rbp-C06h]
  unsigned __int8 v9; // [rsp+A7Fh] [rbp-349h]

  v5 = 0;
  if ( *(_QWORD *)(a2 + 16) != 0 )
  {
    v7[0] = 3397;
    v8 = 0;
    if ( *(_QWORD *)(a3 + 24) < 0x10u )
      v6 = (char *)a3;
    else
      v6 = *(char **)a3;
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
      v3 = sub_180019890((char *)a2, v6, 0, 0, (__int64)v7);
    else
      v3 = sub_180019890(*(char **)a2, v6, 0, 0, (__int64)v7);
    if ( v3 == 0 )
      return v9;
  }
  return v5;
}

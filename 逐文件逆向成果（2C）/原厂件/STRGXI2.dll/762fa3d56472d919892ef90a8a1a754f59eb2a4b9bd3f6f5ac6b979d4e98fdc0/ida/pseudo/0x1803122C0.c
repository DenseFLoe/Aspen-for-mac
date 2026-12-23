__int64 __fastcall sub_1803122C0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned __int8 v5; // [rsp+20h] [rbp-9F8h]
  char *v6; // [rsp+30h] [rbp-9E8h]
  _BYTE v7[2464]; // [rsp+60h] [rbp-9B8h] BYREF

  v5 = 0;
  if ( *(_QWORD *)(a2 + 16) != 0 )
  {
    memset(v7, 0, 0x999u);
    if ( *(_QWORD *)(a3 + 24) < 0x10u )
      v6 = (char *)a3;
    else
      v6 = *(char **)a3;
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
      v3 = sub_18011D860((char *)a2, v6, 0, v7);
    else
      v3 = sub_18011D860(*(char **)a2, v6, 0, v7);
    if ( v3 == 0 )
      return 1;
  }
  return v5;
}

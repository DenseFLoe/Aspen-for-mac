__int64 __fastcall sub_18011B740(__int64 a1)
{
  int v2; // eax
  char *v3; // rax
  char *v4; // rdx
  __int64 v6; // rbx
  char v7; // cl
  int v8; // [rsp+70h] [rbp-90h] BYREF
  __time64_t v9; // [rsp+78h] [rbp-88h] BYREF
  char v10[16]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v11[8]; // [rsp+90h] [rbp-70h] BYREF
  char v12[24]; // [rsp+A0h] [rbp-60h] BYREF
  char v13[16]; // [rsp+B8h] [rbp-48h] BYREF
  char v14[40]; // [rsp+C8h] [rbp-38h] BYREF
  char Buffer[64]; // [rsp+F0h] [rbp-10h] BYREF
  char v16[64]; // [rsp+130h] [rbp+30h] BYREF
  char v17[64]; // [rsp+170h] [rbp+70h] BYREF
  char v18[64]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v19[64]; // [rsp+1F0h] [rbp+F0h] BYREF
  char v20[112]; // [rsp+230h] [rbp+130h] BYREF
  char Destination[7504]; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( a1 == 0 )
    return 3355447303LL;
  v11[0] = word_1804AE6B8;
  sub_180028DE0(1, v17, 64, 0);
  sprintf(Buffer, aVLicense_1);
  sprintf(v10, "%d", 12);
  v2 = sub_1800AA170();
  sprintf(v14, "%lu", v2);
  if ( (unsigned int)sub_180025230(&v9) == -1 )
    sprintf(v12, a0_20);
  else
    sprintf(v12, "%I64d", v9);
  sub_18013AB70(Destination);
  sub_180028DE0(4, v18, 64, 0);
  sub_180028DE0(2, v20, 100, 0);
  sub_180029240(&v8);
  sprintf(v19, "%d", v8);
  sub_180029220(&v8);
  sprintf(v16, "%d", v8);
  sub_18013A4B0(v13, 15);
  v3 = sub_180035770(asc_1804AE6E4, 12, (__int64)v11, (__int64)v17);
  v4 = v3;
  if ( v3 == nullptr )
  {
    sub_180025630(
      4u,
      off_1804AE7F8[0],
      1849,
      (const char *)0x26,
      Buffer,
      v10,
      v14,
      v12,
      Destination,
      v18,
      v20,
      v19,
      v16,
      v13);
    return 3355447303LL;
  }
  v6 = a1 - (_QWORD)v3;
  do
  {
    v7 = *v3++;
    v3[v6 - 1] = v7;
  }
  while ( v7 != 0 );
  free(v4);
  return 0;
}

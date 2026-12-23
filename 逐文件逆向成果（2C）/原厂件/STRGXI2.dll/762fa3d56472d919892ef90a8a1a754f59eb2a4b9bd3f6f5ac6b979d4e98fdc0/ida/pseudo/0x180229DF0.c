__int64 __fastcall sub_180229DF0(int a1, unsigned int a2, int a3, int a4, int a5, char *Buffer, int a7)
{
  const char *v8; // r8
  int v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]
  int v12; // [rsp+30h] [rbp-18h]
  int v13; // [rsp+38h] [rbp-10h]

  if ( a1 >= 10 )
  {
    v8 = aAtDDHrsUtcOnSD_0;
    v13 = a5 + 1900;
    v12 = a3;
    v11 = (__int64)*(&off_1804EAE50 + a4 - 1);
    v10 = a1;
  }
  else
  {
    v13 = a5 + 1900;
    v12 = a3;
    v11 = (__int64)*(&off_1804EAE50 + a4 - 1);
    v10 = a1;
    v8 = aAtD0DHrsUtcOnS_0;
  }
  snprintf(Buffer, a7 - 1, v8, a2, v10, v11, v12, v13);
  Buffer[a7 - 1] = 0;
  return 0;
}

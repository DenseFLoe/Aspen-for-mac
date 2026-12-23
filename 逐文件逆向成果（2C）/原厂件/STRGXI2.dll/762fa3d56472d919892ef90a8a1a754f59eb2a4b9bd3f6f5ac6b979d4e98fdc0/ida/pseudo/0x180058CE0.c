__int64 __fastcall sub_180058CE0(__int64 a1)
{
  int v2; // edi
  unsigned int v4; // ebx
  unsigned int v5; // eax
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v7; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v8; // [rsp+40h] [rbp-C0h] BYREF
  __time64_t v9; // [rsp+48h] [rbp-B8h] BYREF
  int v10[928]; // [rsp+60h] [rbp-A0h] BYREF
  char Str1[208]; // [rsp+EE0h] [rbp+DE0h] BYREF

  v2 = 0;
  v6 = sub_180069CB0();
  if ( v6 == -1 )
  {
    if ( (unsigned int)sub_1800AA190(&v6) != 0 )
      return 1;
    v2 = 1;
  }
  memset(v10, 0, 0xE74u);
  v4 = sub_1800AA8B0(v10);
  if ( v4 == 0 )
  {
    v5 = sub_1800A4530((unsigned int)&v10[4], (unsigned int)&v10[20], v10[2], (unsigned int)&v8, (__int64)&v7);
    v4 = v5;
    if ( v5 != 0 )
    {
      if ( v5 != 10005 )
      {
        if ( ((v5 - 10002) & 0xFFFFFFFD) != 0 )
          goto LABEL_24;
        goto LABEL_17;
      }
LABEL_22:
      sub_18001CE70(v10[2], (__int64)&v10[4], Str1, 200);
      v4 = sub_180064440(Str1);
      if ( v4 != 1 )
      {
        sub_180062C60(a1);
        v4 = sub_180058ED0(v10);
      }
      goto LABEL_24;
    }
    if ( v8 <= 0 )
    {
      if ( v7 <= 0 )
        goto LABEL_22;
      v4 = 10004;
    }
    else
    {
      if ( v7 <= 0 )
      {
        v4 = 10003;
        goto LABEL_24;
      }
      sub_180025230(&v9);
      if ( v9 <= v7 )
        goto LABEL_22;
      v4 = 10002;
    }
LABEL_17:
    if ( (unsigned int)sub_18001C430() == 1 )
    {
      v4 = 3521;
    }
    else if ( (unsigned int)sub_18001C430() == 2 )
    {
      sub_1800AB800(10, &v10[4], &v10[20], (unsigned int)v10[2]);
    }
    else
    {
      sub_1800A4010(&v10[4], &v10[20], (unsigned int)v10[2]);
    }
  }
LABEL_24:
  if ( v2 == 1 )
    sub_1800AA230(&v6);
  return v4;
}

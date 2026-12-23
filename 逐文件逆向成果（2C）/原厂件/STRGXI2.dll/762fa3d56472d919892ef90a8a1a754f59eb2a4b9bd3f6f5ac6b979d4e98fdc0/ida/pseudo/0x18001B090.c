__int64 __fastcall sub_18001B090(const CHAR *a1, __int64 a2)
{
  __int64 v3; // rax
  FILE *v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rax
  unsigned __int64 v9; // r8

  v3 = sub_180031CA0(a1, aRb_37);
  v4 = (FILE *)v3;
  if ( v3 == 0 )
    return 2;
  v6 = sub_18003BA30(0, v3, sub_18003F3B0);
  v7 = v6;
  if ( v6 == 0 )
    goto LABEL_6;
  v8 = sub_18003B770(v6, v6, (unsigned int)aLicensefile, 0, 0, 1);
  if ( v8 == 0 )
  {
    sub_18003B1F0(v7);
LABEL_6:
    fclose(v4);
    return 1;
  }
  sub_18001BFF0(*(_QWORD *)(*(_QWORD *)(v8 + 32) + 48LL), byte_1804EF720);
  if ( byte_1804EF720[0] == 0 )
    goto LABEL_12;
  v9 = -1;
  do
    ++v9;
  while ( byte_1804EF720[v9] != 0 );
  if ( v9 < 0x400 )
  {
    sub_18002F740(a2, byte_1804EF720, v9 + 1);
    sub_18003B1F0(v7);
    fclose(v4);
    return 0;
  }
  else
  {
LABEL_12:
    sub_18003B1F0(v7);
    fclose(v4);
    return 1;
  }
}

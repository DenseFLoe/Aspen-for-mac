__int64 __fastcall sub_180161800(__int64 a1, __int64 a2, _BYTE *a3, int a4)
{
  __int64 v5; // rdi
  CHAR *v7; // rax
  CHAR *v8; // rbx

  v5 = a4;
  v7 = sub_180148750(aWebRootDir_1);
  v8 = v7;
  if ( v7 != nullptr )
  {
    sub_180154A90(a3, v7, v5);
    free(v8);
    return 0;
  }
  else
  {
    sub_180145D00(a1, (__int64)&off_1804BD530, 150, 2, aWebRootDir_2);
    return 150;
  }
}

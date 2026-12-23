__int64 __fastcall sub_1801EF350(__int64 a1, __int64 a2, _BYTE *a3, int a4)
{
  __int64 v5; // rdi
  CHAR *v7; // rax
  CHAR *v8; // rbx

  v5 = a4;
  v7 = sub_1801AD980(aWebRootDir_3);
  v8 = v7;
  if ( v7 != nullptr )
  {
    sub_18019E4B0(a3, v7, v5);
    free(v8);
    return 0;
  }
  else
  {
    sub_1801EBB00(a1, (__int64)&off_1804E2F50, 150, 2, aWebRootDir_4);
    return 150;
  }
}

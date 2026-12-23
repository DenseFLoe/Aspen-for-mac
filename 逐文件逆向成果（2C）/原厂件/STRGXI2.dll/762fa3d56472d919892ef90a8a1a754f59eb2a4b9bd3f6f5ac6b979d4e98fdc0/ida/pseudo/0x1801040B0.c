__int64 __fastcall sub_1801040B0(__int64 a1, __int64 a2, _BYTE *a3)
{
  FILE *v3; // rax
  char FileName[1040]; // [rsp+20h] [rbp-428h] BYREF

  sub_18002F740(FileName, a3, 1040);
  sub_18002F7A0(FileName, asc_1804AB11C, 1040);
  sub_18002F7A0(FileName, aLt1wrd, 1040);
  remove(FileName);
  v3 = sub_180031CA0(FileName, aW_13);
  if ( v3 != nullptr )
    fclose(v3);
  remove(FileName);
  return 0;
}

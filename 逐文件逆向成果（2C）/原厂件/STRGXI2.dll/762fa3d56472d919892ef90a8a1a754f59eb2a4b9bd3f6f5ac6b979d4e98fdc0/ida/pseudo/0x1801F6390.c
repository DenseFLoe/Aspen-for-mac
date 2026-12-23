__int64 __fastcall sub_1801F6390(__int64 a1, __int64 a2, _BYTE *a3)
{
  FILE *v3; // rax
  char FileName[1040]; // [rsp+20h] [rbp-428h] BYREF

  sub_18019E450(FileName, a3, 1040);
  sub_18019E4B0(FileName, asc_1804E3B54, 1040);
  sub_18019E4B0(FileName, aLt1wrd_0, 1040);
  remove(FileName);
  v3 = sub_1801493D0(FileName, aW_28);
  if ( v3 != nullptr )
    fclose(v3);
  remove(FileName);
  return 0;
}

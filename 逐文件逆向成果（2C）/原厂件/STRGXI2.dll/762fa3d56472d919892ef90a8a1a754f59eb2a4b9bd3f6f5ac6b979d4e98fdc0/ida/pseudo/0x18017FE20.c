__int64 __fastcall sub_18017FE20(unsigned __int8 a1)
{
  char *v1; // rax

  v1 = strchr(off_1804D5CA8, a1);
  if ( v1 != nullptr )
    return v1 - off_1804D5CA8;
  else
    return 0xFFFFFFFFLL;
}

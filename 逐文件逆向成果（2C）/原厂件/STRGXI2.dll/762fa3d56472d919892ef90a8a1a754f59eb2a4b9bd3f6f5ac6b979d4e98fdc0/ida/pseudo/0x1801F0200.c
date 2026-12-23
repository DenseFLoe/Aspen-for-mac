__int64 __fastcall sub_1801F0200(unsigned __int8 a1)
{
  char *v1; // rax

  v1 = strchr(off_1804DF8A0, a1);
  if ( v1 != nullptr )
    return v1 - off_1804DF8A0;
  else
    return 0xFFFFFFFFLL;
}

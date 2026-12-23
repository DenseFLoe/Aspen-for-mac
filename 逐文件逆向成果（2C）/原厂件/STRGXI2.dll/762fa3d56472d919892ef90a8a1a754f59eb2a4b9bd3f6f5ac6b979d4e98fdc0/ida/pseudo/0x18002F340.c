__int64 __fastcall sub_18002F340(unsigned __int8 a1)
{
  char *v1; // rax

  v1 = strchr(off_180491660, a1);
  if ( v1 != nullptr )
    return v1 - off_180491660;
  else
    return 0xFFFFFFFFLL;
}

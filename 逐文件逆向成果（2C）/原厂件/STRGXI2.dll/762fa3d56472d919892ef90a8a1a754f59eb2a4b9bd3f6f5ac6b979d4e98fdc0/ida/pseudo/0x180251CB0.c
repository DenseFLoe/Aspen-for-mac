__int64 __fastcall sub_180251CB0(const void *a1, const void *a2, size_t a3)
{
  if ( a3 != 0 )
    return (unsigned int)memcmp(a1, a2, a3);
  else
    return 0;
}

void *__fastcall sub_180258EC0(const void *a1, size_t a2, char *a3)
{
  if ( a2 != 0 )
    return memchr(a1, *a3, a2);
  else
    return nullptr;
}

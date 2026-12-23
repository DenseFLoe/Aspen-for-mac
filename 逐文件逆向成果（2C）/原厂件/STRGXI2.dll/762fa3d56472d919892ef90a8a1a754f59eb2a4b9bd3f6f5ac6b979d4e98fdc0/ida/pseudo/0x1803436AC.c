errno_t __fastcall sub_1803436AC(void *a1, rsize_t a2, const void *a3, rsize_t a4)
{
  errno_t result; // eax

  result = memmove_s(a1, a2, a3, a4);
  if ( result != 0 )
  {
    if ( result == 12 )
      sub_1802771E0(-2147024882);
    if ( result == 22 || result == 34 )
      sub_1802771E0(-2147024809);
    if ( result != 80 )
      sub_1802771E0(-2147467259);
  }
  return result;
}

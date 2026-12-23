double __cdecl difftime64(__time64_t Time1, __time64_t Time2)
{
  int *v3; // rax

  if ( Time2 >= 0 && Time1 >= 0 )
    return (double)(Time1 - Time2);
  v3 = errno();
  *v3 = 22;
  return 0.0;
}

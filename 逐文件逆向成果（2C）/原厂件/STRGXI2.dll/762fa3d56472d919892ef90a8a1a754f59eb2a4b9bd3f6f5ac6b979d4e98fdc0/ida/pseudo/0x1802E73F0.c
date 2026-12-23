const char *__fastcall sub_1802E73F0(const char *a1)
{
  int i; // [rsp+20h] [rbp-18h]
  int v3; // [rsp+24h] [rbp-14h]

  if ( a1 != nullptr )
  {
    v3 = strlen(a1);
    for ( i = 0; i < v3; ++i )
      a1[i] = tolower(a1[i]);
  }
  return a1;
}

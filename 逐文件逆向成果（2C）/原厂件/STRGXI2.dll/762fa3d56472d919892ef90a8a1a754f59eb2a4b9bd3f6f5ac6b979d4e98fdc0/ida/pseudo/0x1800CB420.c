__int64 __fastcall sub_1800CB420(char *Destination, int a2, char *a3)
{
  __int64 v4; // rbp
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx

  v4 = a2;
  if ( a3 == nullptr || *a3 == 0 || Destination == nullptr || a2 < 1 )
    return 4294967294LL;
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( Destination[v7] != 0 );
  v8 = -1;
  do
    ++v8;
  while ( a3[v8] != 0 );
  if ( (int)v8 + (int)v7 + 3 >= a2 )
    return 4294967293LL;
  if ( *Destination != 0 )
  {
    sub_18002F7A0(Destination, asc_1804A7864, a2);
    if ( *a3 == byte_1804A7868 )
    {
      do
        ++v6;
      while ( Destination[v6] != 0 );
      *(_WORD *)&Destination[(int)v6] = 32;
    }
    sub_18002F7A0(Destination, a3, v4);
    return 0;
  }
  else
  {
    memset(Destination, 0, a2);
    strncpy(Destination, a3, (int)v4 - 1);
    return 0;
  }
}

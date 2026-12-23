void __fastcall sub_18001CE00(_BYTE *a1)
{
  unsigned __int64 v2; // rax
  int v3; // eax
  int v4; // ecx
  char *v5; // rax
  __int64 v6; // rdx
  char v7; // cl

  if ( a1 != nullptr )
  {
    v2 = -1;
    do
      ++v2;
    while ( a1[v2] != 0 );
    if ( v2 >= 2 )
    {
      if ( isdigit((char)*a1) != 0 || *a1 != 65 )
      {
        v4 = 2;
        v3 = 2;
      }
      else
      {
        v3 = 6;
        v4 = 6;
      }
      v5 = &a1[v3];
      v6 = -(__int64)v4;
      do
      {
        v7 = *v5++;
        v5[v6 - 1] = v7;
      }
      while ( *(v5 - 1) != 0 );
    }
  }
}

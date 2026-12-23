__int64 __fastcall sub_18018AD70(_BYTE *a1)
{
  int v1; // ebx
  unsigned int v3; // esi
  unsigned __int64 v5; // rax
  char *v6; // rdx
  char v7; // cl

  v1 = 0;
  v3 = 0;
  if ( a1 != nullptr )
  {
    v5 = -1;
    do
      ++v5;
    while ( a1[v5] != 0 );
    if ( v5 >= 2 )
    {
      if ( isdigit((char)*a1) != 0 )
      {
        v1 = 2;
      }
      else if ( *a1 == 65 )
      {
        v1 = 6;
      }
      else
      {
        if ( *a1 != 66 )
          goto LABEL_13;
        v1 = 11;
      }
      v3 = v1;
LABEL_13:
      v6 = &a1[v1];
      do
      {
        v7 = *v6++;
        v6[-v3 - 1] = v7;
      }
      while ( *(v6 - 1) != 0 );
      return v3;
    }
  }
  return 0;
}

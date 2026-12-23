__int64 __fastcall sub_1801AB990(char *a1, __int64 a2)
{
  int v2; // r9d
  char *v4; // r10
  char v5; // r8
  unsigned __int64 v6; // rax
  char v7; // cl
  BOOL v8; // ebx
  char *v9; // r11
  char v10; // dl

  v2 = 0;
  v4 = a1;
  v5 = 0;
  if ( a1 != nullptr )
  {
    v6 = -1;
    do
      ++v6;
    while ( a1[v6] != 0 );
    if ( v6 <= 0x20 )
    {
      v7 = *a1;
      v8 = true;
      if ( v7 == 0 )
        return 0;
      v9 = v4;
      while ( v8 )
      {
        v10 = *v9;
        if ( (unsigned __int8)(*v9 - 48) > 9u && (unsigned __int8)(v10 - 97) > 5u )
          v8 = (unsigned __int8)(v10 - 65) <= 5u;
        if ( *++v9 == 0 )
        {
          if ( !v8 )
            return 1;
          do
          {
            if ( (unsigned __int8)(v7 - 48) > 9u )
            {
              if ( (unsigned __int8)(v7 - 97) > 5u )
              {
                if ( (unsigned __int8)(v7 - 65) <= 5u )
                  v5 = v7 - 55;
              }
              else
              {
                v5 = v7 - 87;
              }
            }
            else
            {
              v5 = v7 - 48;
            }
            if ( v2 % 2 != 0 )
              *(_BYTE *)(v2 / 2 + a2) |= v5;
            else
              *(_BYTE *)(v2 / 2 + a2) |= 16 * v5;
            v7 = *++v4;
            ++v2;
          }
          while ( v7 != 0 );
          return 0;
        }
      }
    }
  }
  return 1;
}

int __cdecl sub_10044418(char *Str2, char *Destination, char *a3, int *a4)
{
  int v4; // ebx
  int i; // esi
  int v7; // edi
  int v8; // edi
  BOOL j; // eax
  int v10; // eax

  v4 = 0;
  if ( dword_10513490 == 0 )
    return -1;
  for ( i = 0; i < 2000; ++i )
  {
    v7 = (int)*(&dword_105134A8 + i);
    if ( v7 != 0 )
    {
      v8 = *(_DWORD *)(v7 + 20192);
      if ( v8 != 0 )
      {
        v4 = 2504;
        for ( j = sub_100224D0(v8); !j; j = sub_100224D0(v8) )
        {
          v10 = sub_10022532(v8);
          if ( v10 != 0 && strcmp((const char *)(v10 + 18), Str2) == 0 )
          {
            *a4 = i;
            v4 = 0;
            strcpy(Destination, (const char *)*(&dword_105134A8 + i) + 168);
            strcpy(a3, (const char *)*(&dword_105134A8 + i) + 7185);
            break;
          }
          v8 = sub_100225FE(v8);
        }
      }
    }
  }
  return v4;
}

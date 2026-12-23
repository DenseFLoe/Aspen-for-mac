_DWORD *__cdecl sub_1024E780(_DWORD *a1, char *Str)
{
  _DWORD *v2; // edi
  char *v4; // esi
  __int16 *v5; // edi
  _DWORD *v6; // esi
  _DWORD *v7; // eax
  __int16 *v8; // ecx
  __int16 v9; // ax
  char *Stra; // [esp+24h] [ebp+Ch]

  v2 = a1;
  sub_10235970(a1);
  if ( Str != nullptr && strlen(Str) != 0 )
  {
    v4 = (char *)malloc(strlen(Str) + 1);
    Stra = v4;
    if ( v4 != nullptr )
    {
      if ( sub_10245790(Str, (int)"%s %lld%n", (int)v4) == 2 )
      {
        while ( 1 )
        {
          v5 = sub_10239010((int)v4, strlen(v4) + 1);
          v6 = malloc(8u);
          v7 = malloc(8u);
          if ( v7 == nullptr )
            goto LABEL_10;
          if ( v5 == nullptr || v6 == nullptr )
            break;
          *v6 = 0;
          v6[1] = 0;
          *v7 = v5;
          v2 = a1;
          v7[1] = v6;
          sub_102353C0((int)a1, (int)v7);
LABEL_17:
          v4 = Stra;
          if ( sub_10245790(Str, (int)"%s %lld%n", (int)Stra) != 2 )
            goto LABEL_18;
        }
        free(v7);
LABEL_10:
        if ( v5 != nullptr )
        {
          v8 = v5;
          do
            v9 = *v8++;
          while ( v9 != 0 );
          memset(v5, 0, 2 * (v8 - (v5 + 1)));
          free(v5);
        }
        if ( v6 != nullptr )
          free(v6);
        v2 = a1;
        goto LABEL_17;
      }
LABEL_18:
      memset(v4, 0, strlen(v4));
      free(v4);
    }
  }
  return v2;
}

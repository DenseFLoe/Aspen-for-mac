char *__cdecl sub_100B6360(char *a1, char *a2, rsize_t SizeInBytes)
{
  int v3; // edi
  int v4; // ebp
  int v5; // esi
  int v6; // ebx
  char *i; // eax
  unsigned __int8 v8; // cl
  char v9; // cl
  int v11; // [esp+10h] [ebp-7E0h]
  char *v12; // [esp+14h] [ebp-7DCh]
  char Source[1000]; // [esp+1Ch] [ebp-7D4h] BYREF
  char v14[1000]; // [esp+404h] [ebp-3ECh] BYREF

  v3 = 0;
  v4 = -1;
  v5 = 0;
  v11 = 0;
  v6 = -1;
  strncpy_s(v14, 0x3E8u, a1, 0x3E8u);
  if ( v14[0] != 0 )
  {
    for ( i = v14; ; i = v12 )
    {
      v8 = *i;
      v12 = i + 1;
      if ( *i == 0 )
        return nullptr;
      if ( v8 >= 0x20u )
      {
        if ( v8 > 0x7Eu )
        {
          v9 = (aMadhukar_0[v5] - v8 + 256) % 129 + 127;
          v5 = (v5 + 1) % (int)strlen(aMadhukar_0);
          v6 = (v6 + 1) % 8;
          if ( v6 != 7 )
          {
LABEL_14:
            Source[v11++] = v9;
            goto LABEL_15;
          }
        }
        else
        {
          v9 = (aMadhukar_0[v5] - v8 + 95) % 95 + 32;
          v5 = (v5 + 1) % (int)strlen(aMadhukar_0);
          v6 = (v6 + 1) % 8;
          if ( v6 != 7 )
            goto LABEL_14;
        }
      }
      else
      {
        v9 = (aMadhukar_0[v5] - v8 + 31) % 31 + 1;
        v5 = (v5 + 1) % (int)strlen(aMadhukar_0);
        v6 = (v6 + 1) % 8;
        if ( v6 != 7 )
          goto LABEL_14;
      }
      v4 = (v4 + 1) % (int)strlen(aViman_0);
      if ( v9 != aViman_0[v4] )
        return nullptr;
LABEL_15:
      if ( *v12 == 0 )
      {
        v3 = v11;
        break;
      }
    }
  }
  Source[v3] = 0;
  if ( v3 > 1000 )
    return nullptr;
  strcpy_s(a2, SizeInBytes, Source);
  return a2;
}

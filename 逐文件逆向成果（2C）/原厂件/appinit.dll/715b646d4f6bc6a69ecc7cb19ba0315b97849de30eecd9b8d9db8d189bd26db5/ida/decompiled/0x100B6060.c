char *__cdecl sub_100B6060(int a1, char *a2, rsize_t SizeInBytes)
{
  int v3; // ebp
  int v4; // esi
  int v5; // ebx
  unsigned __int8 v6; // cl
  char *v7; // edi
  char v8; // cl
  char *v9; // eax
  int v11; // [esp+10h] [ebp-3F8h]
  int v12; // [esp+14h] [ebp-3F4h]
  char Source[1000]; // [esp+1Ch] [ebp-3ECh] BYREF

  v3 = -1;
  v4 = 0;
  v5 = 0;
  v12 = -1;
  v11 = a1 - 1;
  while ( 1 )
  {
    v12 = (v12 + 1) % 8;
    if ( v12 == 7 )
    {
      v3 = (v3 + 1) % (int)strlen(aViman_0);
      v6 = aViman_0[v3];
    }
    else
    {
      v6 = *(_BYTE *)++v11;
    }
    if ( v6 == 0 )
      break;
    if ( v6 >= 0x20u )
    {
      v7 = &aMadhukar_0[1];
      if ( v6 > 0x7Eu )
        v8 = (aMadhukar_0[v4] - v6 + 256) % 129 + 127;
      else
        v8 = (aMadhukar_0[v4] - v6 + 95) % 95 + 32;
      v9 = &aMadhukar_0[strlen(aMadhukar_0) + 1];
    }
    else
    {
      v7 = &aMadhukar_0[1];
      v8 = (aMadhukar_0[v4] - v6 + 31) % 31 + 1;
      v9 = &aMadhukar_0[strlen(aMadhukar_0) + 1];
    }
    Source[v5++] = v8;
    v4 = (v4 + 1) % (v9 - v7);
  }
  Source[v5] = 0;
  strcpy_s(a2, SizeInBytes, Source);
  return a2;
}

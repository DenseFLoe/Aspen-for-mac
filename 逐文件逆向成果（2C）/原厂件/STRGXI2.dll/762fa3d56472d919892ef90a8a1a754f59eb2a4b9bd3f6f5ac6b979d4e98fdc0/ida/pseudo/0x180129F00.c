_BYTE *__fastcall sub_180129F00(__int64 a1)
{
  __int64 v2; // rax
  char *v3; // rax
  char *v4; // rbx
  unsigned int v5; // eax
  unsigned int v6; // eax
  void *v7; // rsi
  _BYTE *v8; // rdi
  unsigned int v9; // eax
  unsigned __int8 *v10; // rax
  char Str1[4]; // [rsp+20h] [rbp-1D78h] BYREF
  char Destination[12]; // [rsp+24h] [rbp-1D74h] BYREF
  char Source[2]; // [rsp+30h] [rbp-1D68h] BYREF
  _BYTE v14[7502]; // [rsp+32h] [rbp-1D66h] BYREF

  if ( a1 == 0 )
    return nullptr;
  if ( (unsigned int)sub_18013B410(a1, Source, 7500) != 0 )
    return nullptr;
  sub_180028560(Source);
  sub_180028520(Source);
  v2 = -1;
  do
    ++v2;
  while ( Source[v2] != 0 );
  if ( (int)v2 < 2 )
    return nullptr;
  strncpy(Destination, Source, 2u);
  Destination[2] = 0;
  v3 = sub_180114200(Destination, (__int64)aThakur_1);
  v4 = v3;
  if ( v3 != nullptr )
  {
    v5 = sub_180050690((__int64)v3);
    v6 = sub_18002C460(v5);
    v7 = (void *)sub_18013B370(v6);
    v8 = sub_180129CF0((__int64)v14, (__int64)v7);
    if ( v8 != nullptr )
    {
      free(v7);
      v9 = sub_18002C390((__int64)v8);
      v10 = (unsigned __int8 *)sub_180050500((char *)v9, Str1, 2);
      Str1[2] = 0;
      sub_180112B30(v10);
      sub_180050750((__int64)Str1, 2);
      if ( strncmp(Str1, v4, 2u) == 0 )
      {
        free(v4);
        return v8;
      }
      else
      {
        free(v4);
        free(v8);
        return nullptr;
      }
    }
    else
    {
      free(v4);
      free(v7);
      return nullptr;
    }
  }
  else
  {
    free(nullptr);
    return nullptr;
  }
}

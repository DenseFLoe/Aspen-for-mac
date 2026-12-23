void *__fastcall sub_1800B6950(char *Source)
{
  void *result; // rax
  __int64 v3; // rax
  void *v4; // rdi
  unsigned int v5; // eax
  int v6; // eax
  _QWORD *v7; // rsi
  void *v8; // rbx
  unsigned int v9; // eax
  void *v10; // rax
  __int16 Str1; // [rsp+30h] [rbp+8h] BYREF
  char v12; // [rsp+32h] [rbp+Ah]
  char Destination; // [rsp+38h] [rbp+10h] BYREF
  char v14; // [rsp+3Ah] [rbp+12h]

  if ( Source == nullptr )
    return nullptr;
  v3 = -1;
  do
    ++v3;
  while ( Source[v3] != 0 );
  if ( (int)v3 < 2 )
    return nullptr;
  strncpy(&Destination, Source, 2u);
  v14 = 0;
  result = (void *)sub_180114200(&Destination, aThakur_0);
  v4 = result;
  if ( result != nullptr )
  {
    v5 = sub_180050690((__int64)result);
    v6 = sub_18002C460(v5);
    v7 = sub_18002C2F0(v6);
    v8 = (void *)sub_180114200(Source + 2, v7);
    if ( v8 != nullptr )
    {
      if ( v7 != nullptr )
        free(v7);
      Str1 = 0;
      v12 = 0;
      v9 = sub_18002C390((__int64)v8);
      v10 = sub_180050500((char *)v9, &Str1, 2);
      v12 = 0;
      sub_180112B30(v10);
      sub_180050750((__int64)&Str1, 2);
      if ( strncmp((const char *)&Str1, (const char *)v4, 2u) == 0 )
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
      if ( v7 != nullptr )
        free(v7);
      return nullptr;
    }
  }
  return result;
}

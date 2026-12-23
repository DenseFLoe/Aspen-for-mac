char *__fastcall sub_18021EDD0(char *Source)
{
  char *result; // rax
  __int64 v3; // rax
  char *v4; // rdi
  unsigned int v5; // eax
  int v6; // eax
  void *v7; // rsi
  char *v8; // rbx
  unsigned int v9; // eax
  unsigned __int8 *v10; // rax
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
  result = sub_18021C500(&Destination, (__int64)aThakur_5);
  v4 = result;
  if ( result != nullptr )
  {
    v5 = sub_1801AE5F0((__int64)result);
    v6 = sub_180194C70(v5);
    v7 = (void *)sub_180194B00(v6);
    v8 = sub_18021C500(Source + 2, (__int64)v7);
    if ( v8 != nullptr )
    {
      if ( v7 != nullptr )
        free(v7);
      Str1 = 0;
      v12 = 0;
      v9 = sub_180194BA0((__int64)v8);
      v10 = (unsigned __int8 *)sub_1801AE460((char *)v9, &Str1, 2);
      v12 = 0;
      sub_180219C90(v10);
      sub_1801AE6B0((__int64)&Str1, 2);
      if ( strncmp((const char *)&Str1, v4, 2u) == 0 )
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

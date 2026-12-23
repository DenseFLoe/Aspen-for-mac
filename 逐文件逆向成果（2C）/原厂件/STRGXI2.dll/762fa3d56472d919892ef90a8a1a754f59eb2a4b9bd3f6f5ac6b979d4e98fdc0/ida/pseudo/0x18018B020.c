__int64 __fastcall sub_18018B020(char *Source, int a2)
{
  char v2; // al
  int v3; // edx
  bool v4; // cc
  unsigned int v6; // ebx
  const char *v7; // rdx
  int v8; // eax
  __int64 i; // rcx
  char String[8]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)String = 0;
  if ( Source == nullptr )
    return 0xFFFFFFFFLL;
  v2 = *Source;
  if ( *Source == 0 )
    return 0xFFFFFFFFLL;
  if ( a2 <= 3 )
  {
    strncpy(String, Source, 2u);
    String[2] = 0;
    v3 = atoi(String);
    v4 = v3 <= 99;
    goto LABEL_5;
  }
  if ( v2 == 66 )
  {
    v6 = 7;
    strncpy(String, Source + 1, 7u);
    String[7] = 0;
    goto LABEL_16;
  }
  if ( a2 < 7 || v2 != 49 )
  {
    v7 = Source;
    goto LABEL_15;
  }
  if ( Source[1] == 48 )
  {
    v7 = Source + 2;
LABEL_15:
    strncpy(String, v7, 3u);
    v6 = 3;
    String[3] = 0;
LABEL_16:
    v3 = sub_1801AE5F0(String);
    v8 = 1;
    for ( i = v6; i != 0; --i )
      v8 *= 34;
    v4 = v3 <= v8 - 1;
LABEL_5:
    if ( v4 )
      return (unsigned int)v3;
  }
  return 0xFFFFFFFFLL;
}

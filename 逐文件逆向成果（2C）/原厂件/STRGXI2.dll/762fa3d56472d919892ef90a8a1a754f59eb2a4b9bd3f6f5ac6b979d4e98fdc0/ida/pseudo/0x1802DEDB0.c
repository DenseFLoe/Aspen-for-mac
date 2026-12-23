char __fastcall sub_1802DEDB0(__int64 a1, __int64 a2)
{
  FILE *v2; // rax
  FILE *v4; // rax
  char v5; // [rsp+20h] [rbp-58h]
  int Character; // [rsp+24h] [rbp-54h]
  FILE *Stream; // [rsp+28h] [rbp-50h]
  FILE *v8; // [rsp+30h] [rbp-48h]

  v5 = 0;
  if ( *(_QWORD *)(a1 + 16) != 0 && *(_QWORD *)(a2 + 16) != 0 )
  {
    if ( *(_QWORD *)(a1 + 24) < 0x10u )
      v2 = fopen((const char *)a1, "r");
    else
      v2 = fopen(*(const char **)a1, "r");
    Stream = v2;
    if ( v2 == nullptr )
      return 0;
    if ( *(_QWORD *)(a2 + 24) < 0x10u )
      v4 = fopen((const char *)a2, "w");
    else
      v4 = fopen(*(const char **)a2, "w");
    v8 = v4;
    if ( v4 == nullptr )
    {
      fclose(Stream);
      return 0;
    }
    while ( 1 )
    {
      Character = fgetc_0(Stream);
      if ( Character == -1 )
        break;
      fputc_0(Character, v8);
    }
    fflush(v8);
    fclose(Stream);
    fclose(v8);
    return 1;
  }
  return v5;
}

__int64 __fastcall sub_18009EB50(const CHAR *a1, const CHAR *a2)
{
  FILE *v4; // rdi
  FILE *v6; // rsi
  BOOL v7; // ebx
  char Buffer[5200]; // [rsp+20h] [rbp-1478h] BYREF

  v4 = sub_180031CA0(a1, aR_11);
  if ( v4 == nullptr )
    return 0xFFFFFFFFLL;
  v6 = sub_180031CA0(a2, aWT_0);
  if ( v6 != nullptr )
  {
    while ( fgets(Buffer, 5200, v4) != nullptr )
      fputs(Buffer, v6);
    v7 = feof(v4) != 0;
    fclose(v4);
    fclose(v6);
    remove(a1);
    return (unsigned int)(v7 - 1);
  }
  else
  {
    fclose(v4);
    return 0xFFFFFFFFLL;
  }
}

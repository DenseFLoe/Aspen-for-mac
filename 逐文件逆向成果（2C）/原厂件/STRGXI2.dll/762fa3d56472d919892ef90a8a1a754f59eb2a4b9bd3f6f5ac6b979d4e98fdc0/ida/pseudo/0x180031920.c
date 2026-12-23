__int64 __fastcall sub_180031920(char *a1)
{
  FILE *v3; // rax
  FILE *v4; // rdi
  char *v5; // rcx
  signed __int64 v6; // rbx
  char v7; // al
  FILE *v8; // rax
  char *v9; // rcx
  signed __int64 v10; // rbx
  char v11; // al
  char Buffer[16]; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 == nullptr )
    return 0xFFFFFFFFLL;
  if ( *a1 == 0 )
  {
    if ( (unsigned int)sub_180031E90(aLsport, 0) != -1 )
    {
      v3 = (FILE *)sub_180031CA0(aLsport_0, aR_35);
      v4 = v3;
      if ( v3 != nullptr )
      {
        fgets(Buffer, 6, v3);
        sub_180028290(Buffer);
        if ( (unsigned int)sub_1800284E0(Buffer) == 0 )
        {
          v5 = Buffer;
          v6 = a1 - Buffer;
          do
          {
            v7 = *v5++;
            v5[v6 - 1] = v7;
          }
          while ( v7 != 0 );
LABEL_9:
          fclose(v4);
          return 0;
        }
        fclose(v4);
      }
    }
    if ( (unsigned int)sub_180031E90(aLsport_1, 0) != -1 )
    {
      v8 = (FILE *)sub_180031CA0(aLsport_2, aR_3);
      v4 = v8;
      if ( v8 != nullptr )
      {
        fgets(Buffer, 6, v8);
        sub_180028290(Buffer);
        if ( (unsigned int)sub_1800284E0(Buffer) == 0 )
        {
          v9 = Buffer;
          v10 = a1 - Buffer;
          do
          {
            v11 = *v9++;
            v9[v10 - 1] = v11;
          }
          while ( v11 != 0 );
          goto LABEL_9;
        }
        fclose(v4);
      }
    }
    strcpy(a1, "5093");
  }
  return 0;
}

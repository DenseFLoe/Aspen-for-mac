__int64 __fastcall sub_180158B90(int a1, char *a2)
{
  char *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  char *v9; // rax
  char *v10; // rdi
  FILE *v12; // rax

  if ( a1 == 1 )
  {
    v4 = aVlsStdout_1;
  }
  else
  {
    v4 = aVlsNull_1;
    if ( a1 == 2 )
      v4 = aVlsStderr_1;
  }
  sub_180158270(2u, off_1804B7DB0, 179, aSS_51, v4, a2);
  switch ( a1 )
  {
    case 0:
      if ( a2 != nullptr && *a2 != 0 )
      {
        qword_180541798 = nullptr;
        v9 = (char *)sub_180145A10(0x401u);
        v10 = v9;
        if ( v9 == nullptr )
          return 3355447303LL;
        memset(v9, 0, 0x401u);
        if ( (unsigned int)sub_1801577C0(v10, a2, 0x400u) != 0 )
          goto LABEL_14;
        if ( *v10 != 0 )
        {
          memset(byte_180541390, 0, sizeof(byte_180541390));
          strncpy(byte_180541390, v10, 0x400u);
          if ( (unsigned int)sub_1801579E0(byte_180541390) == 0 )
          {
            v12 = sub_1801493D0(byte_180541390, aA_36);
            if ( v12 != nullptr )
            {
              fclose(v12);
              free(v10);
              return 0;
            }
          }
          byte_180541390[0] = 0;
          sub_180171880(29);
LABEL_14:
          free(v10);
          return 11;
        }
        byte_180541390[0] = 0;
        free(v10);
        return 0;
      }
      else
      {
        return 11;
      }
    case 1:
      qword_180541798 = (FILE *)(sub_180374DA8(v6, v5, v7, v8) + 48);
      return 0;
    case 2:
      qword_180541798 = (FILE *)(sub_180374DA8(v6, v5, v7, v8) + 96);
      return 0;
    default:
      return 11;
  }
}

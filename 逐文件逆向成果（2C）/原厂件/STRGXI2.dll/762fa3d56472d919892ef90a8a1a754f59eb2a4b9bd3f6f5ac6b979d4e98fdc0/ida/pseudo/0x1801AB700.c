__int64 __fastcall sub_1801AB700(int a1, char *a2)
{
  const char *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  char *v9; // rax
  char *v10; // rdi
  FILE *v12; // rax

  if ( a1 == 1 )
  {
    v4 = aVlsStdout_2;
  }
  else
  {
    v4 = aVlsNull_2;
    if ( a1 == 2 )
      v4 = aVlsStderr_2;
  }
  sub_1801AADE0(2u, off_1804DB210, 179, "(%s , %s )", v4, a2);
  switch ( a1 )
  {
    case 0:
      if ( a2 != nullptr && *a2 != 0 )
      {
        qword_180559048 = nullptr;
        v9 = (char *)sub_18019E280(0x401u);
        v10 = v9;
        if ( v9 == nullptr )
          return 3355447303LL;
        memset(v9, 0, 0x401u);
        if ( (unsigned int)sub_180189AD0(v10, a2, 0x400u) != 0 )
          goto LABEL_14;
        if ( *v10 != 0 )
        {
          memset(byte_180558C40, 0, sizeof(byte_180558C40));
          strncpy(byte_180558C40, v10, 0x400u);
          if ( (unsigned int)sub_180189CF0(byte_180558C40) == 0 )
          {
            v12 = sub_1801493D0(byte_180558C40, aA_42);
            if ( v12 != nullptr )
            {
              fclose(v12);
              free(v10);
              return 0;
            }
          }
          byte_180558C40[0] = 0;
          sub_1801EEFB0(29);
LABEL_14:
          free(v10);
          return 11;
        }
        byte_180558C40[0] = 0;
        free(v10);
        return 0;
      }
      else
      {
        return 11;
      }
    case 1:
      qword_180559048 = (FILE *)(sub_180374DA8(v6, v5, v7, v8) + 48);
      return 0;
    case 2:
      qword_180559048 = (FILE *)(sub_180374DA8(v6, v5, v7, v8) + 96);
      return 0;
    default:
      return 11;
  }
}

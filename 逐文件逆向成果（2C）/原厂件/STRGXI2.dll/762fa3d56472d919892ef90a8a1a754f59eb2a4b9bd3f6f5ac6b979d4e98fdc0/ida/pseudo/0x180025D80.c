__int64 __fastcall sub_180025D80(int a1, char *a2)
{
  const char *v4; // rax
  char *v5; // rax
  char *v6; // rdi
  FILE *v8; // rax

  if ( a1 == 1 )
  {
    v4 = aVlsStdout_0;
  }
  else
  {
    v4 = aVlsNull_0;
    if ( a1 == 2 )
      v4 = aVlsStderr_0;
  }
  sub_180025630(2u, off_180478EC8, 176, "(%s , %s )", v4, a2);
  switch ( a1 )
  {
    case 0:
      if ( a2 != nullptr && *a2 != 0 )
      {
        qword_1804F3110 = nullptr;
        v5 = (char *)sub_180025470(0x401u);
        v6 = v5;
        if ( v5 == nullptr )
          return 3355447303LL;
        memset(v5, 0, 0x401u);
        if ( (unsigned int)sub_1800250B0(v6, a2, 0x400u) != 0 )
          goto LABEL_14;
        if ( *v6 != 0 )
        {
          memset(byte_1804F2D00, 0, sizeof(byte_1804F2D00));
          strncpy(byte_1804F2D00, v6, 0x40Fu);
          if ( (unsigned int)sub_1800252D0(byte_1804F2D00) == 0 )
          {
            v8 = (FILE *)sub_180031CA0(byte_1804F2D00, aA_2);
            if ( v8 != nullptr )
            {
              fclose(v8);
              free(v6);
              return 0;
            }
          }
          byte_1804F2D00[0] = 0;
          sub_180008780(29);
LABEL_14:
          free(v6);
          return 11;
        }
        byte_1804F2D00[0] = 0;
        free(v6);
        return 0;
      }
      else
      {
        return 11;
      }
    case 1:
      qword_1804F3110 = (FILE *)(sub_180374DA8() + 48);
      return 0;
    case 2:
      qword_1804F3110 = (FILE *)(sub_180374DA8() + 96);
      return 0;
    default:
      return 11;
  }
}

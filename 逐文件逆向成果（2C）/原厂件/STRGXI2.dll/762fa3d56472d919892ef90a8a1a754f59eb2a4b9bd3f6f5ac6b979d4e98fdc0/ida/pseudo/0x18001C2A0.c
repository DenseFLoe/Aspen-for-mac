__int64 __fastcall sub_18001C2A0(int a1, char *a2)
{
  unsigned int v2; // ebx
  char *v5; // rdi
  __int64 result; // rax
  char *v7; // rax
  FILE *v8; // rax
  FILE *v9; // rax

  v2 = 0;
  v5 = nullptr;
  result = sub_1800254D0(1);
  if ( (_DWORD)result != 0 )
    return result;
  switch ( a1 )
  {
    case 0:
      qword_1804EFB48 = nullptr;
      if ( a2 == nullptr )
        goto LABEL_12;
      v7 = (char *)sub_180025470(0x401u);
      v5 = v7;
      if ( v7 == nullptr )
      {
        v2 = 0xC8001007;
        break;
      }
      memset(v7, 0, 0x401u);
      if ( (unsigned int)sub_1800250B0(v5, a2, 0x400u) != 0 )
      {
        v2 = 11;
        goto LABEL_13;
      }
      if ( *v5 != 0 )
      {
        memset(MultiByteStr, 0, 0x410u);
        strncpy(MultiByteStr, v5, 0x40Fu);
        v8 = (FILE *)sub_180031CA0(MultiByteStr, aA_23);
        if ( v8 != nullptr )
        {
          fclose(v8);
        }
        else
        {
          memset(MultiByteStr, 0, 0x410u);
          v2 = 11;
        }
      }
      else
      {
LABEL_12:
        MultiByteStr[0] = 0;
      }
LABEL_13:
      if ( v5 != nullptr )
        free(v5);
      break;
    case 1:
      qword_1804EFB48 = (FILE *)(sub_180374DA8() + 48);
      v9 = (FILE *)sub_180374DA8();
      setbuf(v9 + 1, nullptr);
      break;
    case 2:
      qword_1804EFB48 = (FILE *)(sub_180374DA8() + 96);
      break;
    default:
      v2 = 11;
      break;
  }
  if ( dword_1804F2CF0 != 0 )
    v2 = 0xC8001007;
  sub_180025580(1);
  return v2;
}

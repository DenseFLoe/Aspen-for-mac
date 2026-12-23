__int64 __fastcall sub_180189E90(int a1, char *a2)
{
  unsigned int v2; // ebx
  char *v5; // rdi
  __int64 result; // rax
  char *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  char *v12; // rax
  FILE *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  FILE *v18; // rax

  v2 = 0;
  v5 = nullptr;
  result = sub_18019E2E0(1);
  if ( (_DWORD)result != 0 )
    return result;
  v7 = a2;
  if ( a2 == nullptr )
    v7 = aNull_74;
  sub_1801AADE0(2, off_1804D8FF8, 1293, aDS_11, a1, v7);
  switch ( a1 )
  {
    case 0:
      qword_180551230 = 0;
      if ( a2 == nullptr )
        goto LABEL_14;
      v12 = (char *)sub_18019E280(0x401u);
      v5 = v12;
      if ( v12 == nullptr )
      {
        v2 = 0xC8001007;
        break;
      }
      memset(v12, 0, 0x401u);
      if ( (unsigned int)sub_180189AD0(v5, a2, 0x400u) != 0 )
      {
        v2 = 11;
        goto LABEL_15;
      }
      if ( *v5 != 0 )
      {
        memset(byte_180550E20, 0, sizeof(byte_180550E20));
        strncpy(byte_180550E20, v5, 0x40Fu);
        v13 = sub_1801493D0(byte_180550E20, aA_28);
        if ( v13 != nullptr )
        {
          fclose(v13);
        }
        else
        {
          memset(byte_180550E20, 0, sizeof(byte_180550E20));
          v2 = 11;
        }
      }
      else
      {
LABEL_14:
        byte_180550E20[0] = 0;
      }
LABEL_15:
      if ( v5 != nullptr )
        free(v5);
      break;
    case 1:
      qword_180551230 = sub_180374DA8(v9, v8, v10, v11) + 48;
      v18 = (FILE *)sub_180374DA8(v15, v14, v16, v17);
      setbuf(v18 + 1, nullptr);
      break;
    case 2:
      qword_180551230 = sub_180374DA8(v9, v8, v10, v11) + 96;
      break;
    default:
      v2 = 11;
      break;
  }
  if ( dword_1805589D4 != 0 )
    v2 = 0xC8001007;
  sub_18019E390(1);
  return v2;
}

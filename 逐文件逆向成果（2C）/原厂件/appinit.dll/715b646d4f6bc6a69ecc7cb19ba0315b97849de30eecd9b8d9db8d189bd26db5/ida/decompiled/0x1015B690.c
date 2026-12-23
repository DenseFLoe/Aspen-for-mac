char *__cdecl sub_1015B690(char *String)
{
  char *v2; // esi
  _BYTE *v3; // ecx
  char *v4; // eax
  bool v5; // cf
  unsigned __int8 v6; // dl
  int v7; // eax
  int v8; // eax
  char *v9; // edi
  int v10; // eax
  int v11; // eax
  char *v12; // edi
  char *v13; // eax

  if ( String != nullptr )
  {
    if ( (sub_10148040(&dword_1053E1A8, (void (*)(void))sub_1015C210) ? dword_1053E1AC : 0) != 0 )
    {
      sub_10148030(dword_1054E134);
      v2 = (char *)dword_1053E19C;
      if ( dword_1053E19C != nullptr )
      {
        while ( 1 )
        {
          v3 = *(_BYTE **)v2;
          v4 = String;
          while ( 1 )
          {
            v5 = (unsigned __int8)*v4 < *v3;
            if ( *v4 != *v3 )
              break;
            if ( *v4 == 0 )
              goto LABEL_11;
            v6 = v4[1];
            v5 = v6 < v3[1];
            if ( v6 != v3[1] )
              break;
            v4 += 2;
            v3 += 2;
            if ( v6 == 0 )
            {
LABEL_11:
              v7 = 0;
              goto LABEL_13;
            }
          }
          v7 = v5 ? -1 : 1;
LABEL_13:
          if ( v7 == 0 )
            break;
          v2 = *((char **)v2 + 24);
          if ( v2 == nullptr )
            goto LABEL_21;
        }
        if ( (v2[76] & 4) != 0 )
        {
          v8 = sub_1015C030(v3);
          v9 = (char *)v8;
          if ( v8 != 0 )
          {
            sub_1015B960(v8, v2);
            v2 = v9;
          }
          else
          {
            v2 = nullptr;
          }
        }
        else
        {
          ++*((_DWORD *)v2 + 20);
        }
      }
LABEL_21:
      sub_101480B0(dword_1054E134);
      if ( v2 != nullptr )
        return v2;
      v10 = strcmp(String, "dynamic");
      if ( v10 != 0 )
        v10 = v10 < 0 ? -1 : 1;
      if ( v10 == 0 )
        goto LABEL_34;
      v11 = sub_1018B2A0("OPENSSL_ENGINES");
      v12 = "C:\\Program Files (x86)\\OpenSSL\\lib\\engines-1_1";
      if ( v11 != 0 )
        v12 = (char *)v11;
      v13 = (char *)sub_1015B690("dynamic");
      v2 = v13;
      if ( v13 != nullptr
        && sub_1018B420(v13, (int)"ID", String, 0) != 0
        && sub_1018B420(v2, (int)"DIR_LOAD", "2", 0) != 0
        && sub_1018B420(v2, (int)"DIR_ADD", v12, 0) != 0
        && sub_1018B420(v2, (int)"LIST_ADD", "1", 0) != 0
        && sub_1018B420(v2, (int)"LOAD", nullptr, 0) != 0 )
      {
        return v2;
      }
      else
      {
LABEL_34:
        sub_1015BFB0(v2);
        sub_100F7360(38, 106, 116, (int)"crypto\\engine\\eng_list.c", 334);
        sub_100F6B60(2, "id=", String);
        return nullptr;
      }
    }
    else
    {
      sub_100F7360(38, 106, 65, (int)"crypto\\engine\\eng_list.c", 286);
      return nullptr;
    }
  }
  else
  {
    sub_100F7360(38, 106, 67, (int)"crypto\\engine\\eng_list.c", 282);
    return nullptr;
  }
}

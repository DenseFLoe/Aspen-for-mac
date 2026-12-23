int __cdecl sub_10021B8A(char *String2, int a2, const char *a3, const char *a4, _DWORD *a5)
{
  const char **v5; // esi
  char *v6; // edi
  int v7; // ebx
  char *v8; // eax
  const char *v10; // [esp-1Ch] [ebp-34h]
  size_t v11; // [esp+14h] [ebp-4h]

  v5 = (const char **)dword_104FE3EC;
  v6 = nullptr;
  if ( dword_104FE3F0 <= 0 )
  {
    if ( String2 == nullptr || a5 == nullptr || strlen(String2) - 1 > 0x3FE )
    {
      v7 = 901;
      goto LABEL_15;
    }
    sub_100149D8(2, off_10405868[0], 463, "Called with store name %s, store property %d", String2, a3);
    if ( v5 != nullptr && _stricmp(*v5, String2) == 0 )
    {
      v5[2] = a3;
      *a5 = 0;
    }
    else
    {
      v5 = (const char **)sub_10014645(0x18u);
      v11 = strlen(String2);
      v8 = (char *)sub_10014645(v11 + 2);
      v6 = v8;
      if ( v5 == nullptr || v8 == nullptr )
      {
        v7 = 903;
        goto LABEL_15;
      }
      memset(v8, 0, v11 + 2);
      strncpy(v6, String2, v11 + 1);
      ++dword_104FE3F0;
      v5[2] = a3;
      *v5 = v6;
      v5[1] = nullptr;
      v5[3] = nullptr;
      v5[4] = a4;
      v5[5] = nullptr;
      *a5 = 0;
      v10 = v5[2];
      dword_104FE3EC = v5;
      sub_100149D8(2, off_10405868[0], 518, "license store set to %s with store property %u", *v5, v10);
    }
    return 0;
  }
  v7 = 936;
LABEL_15:
  if ( v5 != nullptr )
    free(v5);
  if ( v6 != nullptr )
    free(v6);
  sub_1005BB98();
  return v7;
}

int __cdecl sub_10009634(void **a1)
{
  int (__cdecl *v1)(const char *, void *, int *); // edi
  void *v3; // esi
  void *v4; // edi
  size_t v5; // eax
  int v6; // eax
  int v7; // ebx
  unsigned int v8; // eax
  char *v9; // eax
  char *v10; // ebp
  int v11; // eax
  int v12; // eax
  const char *v13; // eax
  const char *v14; // ebx
  char *v15; // [esp-10h] [ebp-2Ch]
  int v16; // [esp+Ch] [ebp-10h] BYREF
  int v17; // [esp+10h] [ebp-Ch]
  char *Destination; // [esp+14h] [ebp-8h]
  int v19; // [esp+18h] [ebp-4h]

  v16 = 0;
  v1 = (int (__cdecl *)(const char *, void *, int *))sub_1000D7F9();
  if ( v1 == nullptr )
    return 119;
  if ( v1(
         "\t\t\t\t\t\t\t\t\t\t\t<?xml version=\"1.0\" encoding=\"UTF-8\"?>\t\t\t\t\t\t\t\t\t\t\t<callbackInputData>\t\t\t"
         "\t\t\t\t\t\t\t\t\t<callbackType>customFingerprint</callbackType>\t\t\t\t\t\t\t\t\t\t\t\t</callbackInputData>\t\t"
         "\t\t\t\t\t\t\t\t\t",
         nullptr,
         &v16) == 0
    && v16 != 0 )
  {
    v3 = (void *)sub_10014645(v16 + 1);
    if ( v3 == nullptr )
    {
      sub_100149D8(2, off_103ECD6C[0], 2701, "LS_NORESOURCES");
      return 0;
    }
    memset(v3, 0, v16 + 1);
    if ( v1(
           "\t\t\t\t\t\t\t\t\t\t\t<?xml version=\"1.0\" encoding=\"UTF-8\"?>\t\t\t\t\t\t\t\t\t\t\t<callbackInputData>\t\t"
           "\t\t\t\t\t\t\t\t\t\t<callbackType>customFingerprint</callbackType>\t\t\t\t\t\t\t\t\t\t\t\t</callbackInputData"
           ">\t\t\t\t\t\t\t\t\t\t\t",
           v3,
           &v16) == 0
      && strcmp((const char *)v3, Default) != 0 )
    {
      v4 = (void *)sub_1001AA04();
      if ( v4 != nullptr )
      {
        v5 = strlen((const char *)v3);
        if ( sub_1001AA71((int)v4, v3, v5) == 1 )
        {
          v6 = sub_1001A878((int)v4, "callbackOutputData/customFingerprint");
          v7 = v6;
          if ( v6 == 0 )
          {
            sub_100149D8(2, off_103ECD6C[0], 2735, "CustomEx Error: Invalid format for the input xml!, XML: %s", v3);
            goto LABEL_31;
          }
          v8 = sub_1001A940(v6);
          if ( v8 > 8 )
          {
            sub_100149D8(2, off_103ECD6C[0], 2744, "CustomEx Error: More custom values than expected, count: %u", v8);
            goto LABEL_31;
          }
          v9 = (char *)sub_10014645(0x220u);
          v10 = v9;
          if ( v9 == nullptr )
          {
            sub_100149D8(2, off_103ECD6C[0], 2753, "LS_NORESOURCES");
            goto LABEL_31;
          }
          memset(v9, 0, 0x220u);
          v17 = 0;
          v11 = sub_1001A820(v7, "item");
          v19 = v11;
          if ( v11 != 0 )
          {
            Destination = v10;
            do
            {
              v12 = sub_1001A820(v11, "rawValue");
              if ( v12 != 0 )
              {
                v13 = (const char *)sub_1001A870(v12);
                v14 = v13;
                if ( v13 != nullptr )
                {
                  sub_100149D8(2, off_103ECD6C[0], 2769, "CustomValue: %s for index: %d", v13, v17);
                  if ( strlen(v14) >= 0x40 )
                  {
                    sub_100149D8(
                      2,
                      off_103ECD6C[0],
                      2772,
                      "CustomEx Error: Maximum length exceeded!, Max Possible Length: %d, Custom Value: %s",
                      64,
                      v14);
                    goto LABEL_31;
                  }
                  v15 = Destination;
                  *((_DWORD *)Destination + 16) = strlen(v14);
                  strcpy(v15, v14);
                }
                else
                {
                  sub_100149D8(2, off_103ECD6C[0], 2784, "No value");
                }
              }
              v11 = sub_1001A7AA(v19, v19);
              ++v17;
              Destination += 68;
              v19 = v11;
            }
            while ( v11 != 0 );
          }
          if ( *a1 != nullptr )
          {
            free(*a1);
            *a1 = nullptr;
          }
          *a1 = v10;
        }
        else
        {
          sub_100149D8(2, off_103ECD6C[0], 2727, "CustomEx Error: Invalid format for the input xml!, XML: %s", v3);
        }
LABEL_31:
        sub_1001AA43(v4);
      }
      else
      {
        sub_100149D8(2, off_103ECD6C[0], 2717, "Memory resource failure");
      }
      free(v3);
      return 0;
    }
  }
  return 119;
}

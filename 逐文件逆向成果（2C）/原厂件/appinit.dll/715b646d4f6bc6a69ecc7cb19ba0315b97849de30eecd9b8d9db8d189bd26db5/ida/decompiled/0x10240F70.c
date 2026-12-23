int __stdcall sub_10240F70(void *Block)
{
  void *v3; // esi
  int v4; // ebx
  void *v5; // ebx
  void *v6; // ebx
  const CHAR *v7; // eax
  CHAR *v8; // esi
  char v9; // bl
  char *v10; // eax
  char *v11; // esi
  char *v12; // eax
  CHAR MultiByteStr[200]; // [esp+0h] [ebp-D4h] BYREF
  void *v14; // [esp+C8h] [ebp-Ch]
  int v15; // [esp+D0h] [ebp-4h]
  void *Blocka; // [esp+DCh] [ebp+8h]

  if ( dword_103D74B4 == 1 )
    return 1;
  if ( byte_103D7430 != 0 )
    sub_1023D330(0, (int)"x", "]{tnlh~)ihxnhzo#");
  v3 = sub_10240AE0("Ljodfu", *(char **)Block);
  v4 = sub_10256E00(v3);
  v15 = v4;
  if ( byte_103D7430 != 0 )
  {
    Blocka = sub_10240AE0(aLjxlhy, *(char **)Block);
    v5 = sub_10240AE0("NerhgoDm", *(char **)Block);
    v14 = sub_10240AE0("Nerhgo]fiy", *(char **)Block);
    sub_1023AC20(
      (int)MultiByteStr,
      200,
      "_ljxlhy3;dm; )>~%;ljodfu-$;(z7-jwdluy)6-,h!)xa`~c};}fiy)6-,h",
      Blocka,
      v3,
      v5,
      v14);
    if ( Blocka != nullptr )
    {
      memset(Blocka, 0, strlen((const char *)Blocka));
      free(Blocka);
    }
    if ( v5 != nullptr )
    {
      memset(v5, 0, strlen((const char *)v5));
      free(v5);
    }
    v6 = v14;
    if ( v14 != nullptr )
    {
      memset(v14, 0, strlen((const char *)v14));
      free(v6);
    }
    if ( byte_103D7430 != 0 )
      sub_1023D4E0(0, "x", MultiByteStr);
    v4 = v15;
  }
  if ( v3 != nullptr )
  {
    memset(v3, 0, strlen((const char *)v3));
    free(v3);
  }
  if ( v4 == 3 )
  {
    if ( byte_103D7430 != 0 )
      sub_1023D330(0, (int)"x", aLui_0);
    v7 = (const CHAR *)sub_10240AE0("Ihol", *(char **)Block);
    v8 = (CHAR *)v7;
    if ( v7 != nullptr )
    {
      v9 = sub_1024C6D0(v7);
      memset(v8, 0, strlen(v8));
      free(v8);
    }
    else
    {
      v9 = sub_1024C6D0(&byte_102D48B1);
    }
    if ( v9 != 0 )
    {
      v10 = sub_1023A8D0(lpWideCharStr);
      v11 = v10;
      if ( v10 != nullptr )
      {
        *((_DWORD *)Block + 1) = sub_10245050(v10, 0);
        memset(v11, 0, strlen(v11));
        free(v11);
      }
      if ( lpWideCharStr != nullptr )
      {
        memset((void *)lpWideCharStr, 0, 2 * wcslen(lpWideCharStr));
        free((void *)lpWideCharStr);
        lpWideCharStr = nullptr;
      }
    }
    else
    {
      *((_DWORD *)Block + 1) = sub_10245050("NO", 0);
    }
    byte_103D7372 = 0;
  }
  else if ( byte_103D7430 != 0 )
  {
    sub_1023D330(0, (int)"x", "Il}l|wy)zn}rbg5#'");
  }
  if ( *((_DWORD *)Block + 1) != 0 )
  {
    v12 = (char *)realloc(*((void **)Block + 1), strlen(*((const char **)Block + 1)) + 7);
    if ( v12 != nullptr )
    {
      *((_DWORD *)Block + 1) = v12;
      strcat(v12, "++++++");
    }
  }
  return 0;
}

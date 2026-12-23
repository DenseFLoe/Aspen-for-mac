int __cdecl sub_100255D4(void ***a1)
{
  int v1; // ebp
  void **v2; // ebx
  int result; // eax
  size_t v4; // eax
  char *v5; // eax
  void **v6; // eax
  void **v7; // esi
  size_t v8; // eax
  void *v9; // eax
  void **v10; // esi
  void **v11; // ebx
  void **v12; // eax
  void **v13; // esi
  char *v14; // [esp-14h] [ebp-1648h]
  char *v16; // [esp+10h] [ebp-1624h] BYREF
  int v17; // [esp+14h] [ebp-1620h] BYREF
  char v18[4]; // [esp+18h] [ebp-161Ch] BYREF
  char Str1[116]; // [esp+1Ch] [ebp-1618h] BYREF
  char Destination[1040]; // [esp+90h] [ebp-15A4h] BYREF
  char Source[4500]; // [esp+4A0h] [ebp-1194h] BYREF

  v1 = 0;
  v2 = nullptr;
  *a1 = nullptr;
  memset(Destination, 0, sizeof(Destination));
  result = sub_10025235(Destination, 1040);
  if ( result == 0 )
  {
    result = sub_10025BA7();
    if ( result == 0 )
    {
      result = sub_10025F30(Destination, (int)&v17, (int)&v16, 0, v18);
      if ( result == 0 )
      {
        if ( sub_10052920((int)v16, Str1) != 0 )
        {
          *a1 = nullptr;
          sub_100251F8((int)&v17, (int)&v16, v18, Destination, nullptr);
          return 3;
        }
        if ( strcmp(Str1, "DummyGrace") == 0 )
          goto LABEL_20;
        v2 = (void **)sub_100205BB();
        v14 = v16;
        *a1 = v2;
        sub_1005231D(v14, Str1, "GRACE_CODE", 4500, Source);
        v4 = strlen(Source);
        v5 = (char *)sub_10014645(v4 + 1);
        *v2 = v5;
        if ( v5 == nullptr )
        {
LABEL_22:
          v10 = *a1;
          if ( *a1 != nullptr )
          {
            do
            {
              v11 = (void **)v10[1];
              if ( *v10 != nullptr )
              {
                free(*v10);
                *v10 = nullptr;
              }
              free(v10);
              v10 = v11;
            }
            while ( v11 != nullptr );
          }
          *a1 = nullptr;
          sub_100251F8((int)&v17, (int)&v16, v18, Destination, nullptr);
          return 2;
        }
        strcpy(v5, Source);
LABEL_20:
        while ( sub_10052847((int)v16, Str1) != 15 )
        {
          if ( strcmp(Str1, "DummyGrace") != 0 )
          {
            sub_1005231D(v16, Str1, "GRACE_CODE", 4500, Source);
            v6 = (void **)sub_100205BB();
            if ( v2 != nullptr )
            {
              v7 = v6;
              v2[1] = v6;
            }
            else
            {
              v2 = v6;
              *a1 = v6;
              v7 = v6;
            }
            if ( v7 != nullptr )
            {
              if ( *v7 != nullptr )
              {
                free(*v7);
                *v7 = nullptr;
              }
              v8 = strlen(Source);
              v9 = sub_10014645(v8 + 1);
              *v7 = v9;
              if ( v9 == nullptr )
                goto LABEL_22;
              memset(v9, 0, 4u);
              strcpy((char *)*v7, Source);
              v2 = v7;
            }
          }
          if ( ++v1 > 1000 )
          {
            v12 = *a1;
            if ( *a1 != nullptr )
            {
              do
              {
                v13 = (void **)v12[1];
                free(v12);
                v12 = v13;
              }
              while ( v13 != nullptr );
            }
            *a1 = nullptr;
            break;
          }
        }
        sub_100251F8((int)&v17, (int)&v16, v18, Destination, nullptr);
        return 0;
      }
    }
  }
  return result;
}

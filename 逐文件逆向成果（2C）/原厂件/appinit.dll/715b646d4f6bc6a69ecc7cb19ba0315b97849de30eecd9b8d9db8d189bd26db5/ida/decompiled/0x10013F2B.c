int __cdecl sub_10013F2B(const char *Src, char *Destination, int a3)
{
  char *v3; // ebx
  int v4; // ebp
  const void *v6; // eax
  int v7; // edi
  const char *v8; // eax
  int v9; // edi
  int v10; // ebp
  _BYTE v11[10]; // [esp+10h] [ebp-50h] BYREF
  __int16 v12; // [esp+1Ah] [ebp-46h]
  _DWORD *v13; // [esp+1Ch] [ebp-44h]
  char cchWideChar[64]; // [esp+20h] [ebp-40h] BYREF

  v3 = Destination;
  if ( Destination != nullptr && Src != nullptr )
  {
    v4 = a3;
    if ( a3 >= 0 )
    {
      if ( sub_1001EF37(Src) != -1 )
      {
        sub_100029F6(v3, Src, 32);
        return 0;
      }
      sub_100029F6(v3, "127.0.0.1", 32);
      sub_10013612(Src, cchWideChar, 0x40u);
      v6 = (const void *)sub_1001E9C8(cchWideChar);
      if ( v6 != nullptr )
      {
        memmove(v11, v6, 0x10u);
        if ( v4 != 0 )
        {
          v9 = 0;
          if ( *v13 != 0 )
          {
            v10 = v4 - 1;
            while ( v9 != v10 )
            {
              if ( v13[++v9] == 0 )
                return 1;
            }
            if ( v13[v9] != 0 )
            {
              memset(&Destination, 0, sizeof(Destination));
              memmove(&Destination, (const void *)v13[v9], v12);
              v8 = (const char *)sub_1001EF5E(Destination);
              if ( v8 != nullptr )
              {
LABEL_12:
                strcpy(v3, v8);
                return 0;
              }
            }
          }
        }
        else
        {
          v7 = -1;
          while ( v13[++v7] != 0 )
          {
            memset(&Destination, 0, sizeof(Destination));
            memmove(&Destination, (const void *)v13[v7], v12);
            v8 = (const char *)sub_1001EF5E(Destination);
            if ( v8 != nullptr )
              goto LABEL_12;
          }
        }
      }
    }
  }
  return 1;
}

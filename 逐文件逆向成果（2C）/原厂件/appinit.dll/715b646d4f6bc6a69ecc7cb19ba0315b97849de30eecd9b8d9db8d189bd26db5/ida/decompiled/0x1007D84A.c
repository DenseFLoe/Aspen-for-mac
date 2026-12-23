int __cdecl sub_1007D84A(int a1, int a2, int a3, char *Destination, char *a5, char *Str1, char *a7)
{
  int v7; // eax
  int v8; // ebp
  int v9; // eax
  int v10; // edi
  const char *v11; // eax
  char *v12; // esi
  char *v14; // ebx
  const char *v15; // eax
  char *v16; // edi
  char *v17; // eax
  const char *v18; // eax
  const char *v19; // eax
  const char *v20; // eax
  char *v21; // edi
  int v22; // [esp+10h] [ebp-2B70h] BYREF
  char Buffer[24]; // [esp+14h] [ebp-2B6Ch] BYREF
  char v24[64]; // [esp+2Ch] [ebp-2B54h] BYREF
  _DWORD v25[882]; // [esp+6Ch] [ebp-2B14h] BYREF
  char v26[7500]; // [esp+E34h] [ebp-1D4Ch] BYREF

  v22 = -1;
  LOBYTE(v7) = sub_100672C6(a1);
  v8 = v7;
  memset(Buffer, 0, 0x15u);
  v9 = sub_10042C79(a5, Str1, 1, (char **)&v22);
  v10 = v9;
  if ( v9 == 1 )
  {
    if ( sub_1003D854(v22) != 0 )
    {
      v14 = sub_1003F7E1(a1, v22, -1, 10);
      if ( v14 != nullptr )
      {
        memset(v25, 0, sizeof(v25));
        v25[0] = 3528;
        v16 = sub_10023853("###", 3);
        if ( v16 == nullptr )
        {
          sub_100149D8(4, off_10408B2C, 223, (const char *)0x26);
          return -7001;
        }
        free(v14);
        if ( sub_1002CA63(v16, dword_10408B30, v24, v26, (char *)v25, 0) != 0 )
        {
          free(v16);
          v19 = (const char *)sub_100671CD(1);
          sub_100149D8(4, off_10408B2C, 270, v19);
          if ( sub_1001459A(a7, "810") >= 0 )
            sub_10066BFE(1, a7);
          v12 = sub_10023853("###", 3);
          if ( v12 == nullptr )
          {
            sub_100149D8(4, off_10408B2C, 285, (const char *)0x26);
            return -7001;
          }
        }
        else
        {
          free(v16);
          if ( v25[33] == 1 && v25[34] != 0 )
          {
            if ( *(_DWORD *)((char *)&v25[843] + 1) == 2 )
            {
              v17 = sub_10023853("###", 3);
            }
            else
            {
              sprintf_s(Buffer, 0x14u, "%I64d", (__int64)(86400 * *(_DWORD *)((char *)&v25[840] + 1)));
              v17 = sub_10023853("###", 3);
            }
            v12 = v17;
            if ( v17 == nullptr )
            {
              sub_100149D8(4, off_10408B2C, 308, (const char *)0x26);
              return -7001;
            }
          }
          else
          {
            v18 = (const char *)sub_100671CD(1);
            sub_100149D8(4, off_10408B2C, 244, v18);
            if ( sub_1001459A(a7, "810") >= 0 )
              sub_10066BFE(1, a7);
            v12 = sub_10023853("###", 3);
            if ( v12 == nullptr )
            {
              sub_100149D8(4, off_10408B2C, 259, (const char *)0x26);
              return -7001;
            }
          }
        }
      }
      else
      {
        v15 = (const char *)sub_100671CD(1);
        sub_100149D8(4, off_10408B2C, 190, v15);
        if ( sub_1001459A(a7, "810") >= 0 )
          sub_10066BFE(1, a7);
        v12 = sub_10023853("###", 3);
        if ( v12 == nullptr )
        {
          sub_100149D8(4, off_10408B2C, 205, (const char *)0x26);
          return -7001;
        }
      }
    }
    else
    {
      sub_100149D8(4, off_10408B2C, 174, (const char *)0xA);
      v12 = sub_10023853("###", 3);
      if ( v12 == nullptr )
      {
        sub_100149D8(4, off_10408B2C, 181, (const char *)0x26);
        return -7001;
      }
    }
  }
  else
  {
    v11 = (const char *)sub_100671CD(v9);
    sub_100149D8(4, off_10408B2C, 150, v11);
    if ( sub_1001459A(a7, "810") >= 0 )
      sub_10066BFE(v10, a7);
    v12 = sub_10023853("###", 3);
    if ( v12 == nullptr )
    {
      sub_100149D8(4, off_10408B2C, 165, (const char *)0x26);
      return -7001;
    }
  }
  if ( v8 == 1 )
    v20 = (const char *)sub_1007E2CB(v12);
  else
    v20 = (const char *)sub_10023AF3((int)v12);
  v21 = (char *)v20;
  if ( v20 != nullptr )
    strncpy(Destination, v20, 0x1D4Bu);
  Destination[7499] = 0;
  free(v12);
  if ( v21 != nullptr )
    free(v21);
  return 0;
}

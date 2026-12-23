int __cdecl sub_101DD9A0(_DWORD **a1, const char *Src, size_t Size, int a4, int a5, int a6, int a7)
{
  const char *v7; // edx
  signed int v8; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // esi
  int v12; // edi
  char *v13; // ebp
  int v14; // eax
  int v15; // edi
  int v17; // edi
  int v18; // edi
  _DWORD *v19; // ebp
  const char *v20; // esi
  void *v21; // [esp-Ch] [ebp-4Ch]
  int v22; // [esp+10h] [ebp-30h] BYREF
  int (*v23)(); // [esp+14h] [ebp-2Ch]
  int v24; // [esp+18h] [ebp-28h]
  _BYTE *v25; // [esp+1Ch] [ebp-24h] BYREF
  _BYTE v26[32]; // [esp+20h] [ebp-20h] BYREF

  v7 = Src;
  v8 = Size;
  v22 = 0;
  v23 = nullptr;
  if ( Size == -1 )
    v8 = strlen(Src);
  v9 = a5;
  if ( a5 == 0 )
    v9 = 10246;
  v10 = a4;
  a5 = v9;
  switch ( a4 )
  {
    case 4096:
      v11 = 0;
      v12 = v8;
      v13 = (char *)Src;
      if ( v8 == 0 )
        goto LABEL_20;
      while ( 1 )
      {
        v14 = sub_101DD500(v13, v12, &Size);
        if ( v14 < 0 )
          break;
        v12 -= v14;
        v13 += v14;
        if ( sub_101DDE40 != nullptr )
          ++v11;
        if ( v12 == 0 )
        {
          v7 = Src;
          v10 = a4;
          goto LABEL_20;
        }
      }
      sub_100F7360(13, 122, 134, (int)"crypto\\asn1\\a_mbstr.c", 85);
      return -1;
    case 4097:
      v11 = v8;
      goto LABEL_20;
    case 4098:
      if ( (v8 & 1) != 0 )
      {
        sub_100F7360(13, 122, 129, (int)"crypto\\asn1\\a_mbstr.c", 65);
        return -1;
      }
      v11 = v8 >> 1;
      goto LABEL_20;
    case 4100:
      if ( (v8 & 3) != 0 )
      {
        sub_100F7360(13, 122, 133, (int)"crypto\\asn1\\a_mbstr.c", 74);
      }
      else
      {
        v11 = v8 >> 2;
LABEL_20:
        v15 = a6;
        if ( a6 > 0 && v11 < a6 )
        {
          sub_100F7360(13, 122, 152, (int)"crypto\\asn1\\a_mbstr.c", 100);
          sub_10148E60((int)v26, 32, "%ld", v15);
          sub_100F6B60(2, "minsize=", v26);
          return -1;
        }
        v17 = a7;
        if ( a7 > 0 && v11 > a7 )
        {
          sub_100F7360(13, 122, 151, (int)"crypto\\asn1\\a_mbstr.c", 107);
          sub_10148E60((int)v26, 32, "%ld", v17);
          sub_100F6B60(2, "maxsize=", v26);
          return -1;
        }
        if ( (int)sub_101DDE70(v7, v8, v10, sub_101DDF50, &a5) >= 0 )
        {
          v24 = 4097;
          if ( (a5 & 1) != 0 )
          {
            v18 = 18;
          }
          else if ( (a5 & 2) != 0 )
          {
            v18 = 19;
          }
          else if ( (a5 & 0x10) != 0 )
          {
            v18 = 22;
          }
          else if ( (a5 & 4) != 0 )
          {
            v18 = 20;
          }
          else if ( (a5 & 0x800) != 0 )
          {
            v18 = 30;
            v24 = 4098;
          }
          else if ( (a5 & 0x100) != 0 )
          {
            v18 = 28;
            v24 = 4100;
          }
          else
          {
            v18 = 12;
            v24 = 4096;
          }
          if ( a1 != nullptr )
          {
            v19 = *a1;
            if ( *a1 != nullptr )
            {
              v21 = (void *)v19[2];
              LOBYTE(Size) = 0;
              sub_100F4610(v21);
              v19[2] = 0;
              *v19 = 0;
              v19[1] = v18;
            }
            else
            {
              LOBYTE(Size) = 1;
              v19 = sub_1015D7C0(v18);
              if ( v19 == nullptr )
              {
                sub_100F7360(13, 122, 65, (int)"crypto\\asn1\\a_mbstr.c", 152);
                return -1;
              }
              *a1 = v19;
            }
            if ( a4 != v24 )
            {
              switch ( v24 )
              {
                case 4096:
                  v20 = Src;
                  v22 = 0;
                  sub_101DDE70(Src, v8, a4, sub_101DDE50, &v22);
                  v23 = sub_101DDE10;
                  goto LABEL_53;
                case 4097:
                  v22 = v11;
                  v23 = (int (*)())sub_101DDDA0;
                  goto LABEL_52;
                case 4098:
                  v22 = 2 * v11;
                  v23 = (int (*)())sub_101DDDC0;
                  goto LABEL_52;
                case 4100:
                  v22 = 4 * v11;
                  v23 = sub_101DDDE0;
                default:
LABEL_52:
                  v20 = Src;
LABEL_53:
                  v25 = sub_100F45E0(v22 + 1);
                  if ( v25 != nullptr )
                  {
                    *v19 = v22;
                    v19[2] = v25;
                    v25[v22] = 0;
                    sub_101DDE70(v20, v8, a4, v23, &v25);
                    return v18;
                  }
                  if ( (_BYTE)Size != 0 )
                    sub_1015D650(v19);
                  sub_100F7360(13, 122, 65, (int)"crypto\\asn1\\a_mbstr.c", 192);
                  break;
              }
              return -1;
            }
            if ( sub_1015D6E0((int)v19, Src, v8) == 0 )
            {
              sub_100F7360(13, 122, 65, (int)"crypto\\asn1\\a_mbstr.c", 160);
              return -1;
            }
          }
          return v18;
        }
        sub_100F7360(13, 122, 124, (int)"crypto\\asn1\\a_mbstr.c", 115);
      }
      return -1;
    default:
      sub_100F7360(13, 122, 160, (int)"crypto\\asn1\\a_mbstr.c", 95);
      return -1;
  }
}

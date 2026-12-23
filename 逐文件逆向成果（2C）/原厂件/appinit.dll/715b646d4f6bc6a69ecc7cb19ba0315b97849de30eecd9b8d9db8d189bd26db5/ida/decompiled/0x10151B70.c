int __cdecl sub_10151B70(int a1, int a2, int Size, void *Src)
{
  int *v4; // esi
  int result; // eax
  void *v6; // eax
  int v7; // eax
  void *v8; // eax
  int v9; // eax
  int v10; // edx

  v4 = *(int **)(a1 + 20);
  switch ( a2 )
  {
    case 4099:
      if ( Src == nullptr )
        goto LABEL_3;
      v4[1] = (int)Src;
      goto LABEL_5;
    case 4100:
      if ( Size == 0 || Src == nullptr )
        goto LABEL_5;
      if ( Size < 0 )
        goto LABEL_3;
      v6 = (void *)v4[2];
      if ( v6 != nullptr )
        sub_100F46D0(v6, v4[3]);
      v7 = sub_10152A70(Src, Size, (int)"crypto\\kdf\\hkdf.c", 96);
      v4[2] = v7;
      if ( v7 == 0 )
        goto LABEL_3;
      v4[3] = Size;
      result = 1;
      break;
    case 4101:
      if ( Size < 0 )
        goto LABEL_3;
      v8 = (void *)v4[4];
      if ( v8 != nullptr )
        sub_100F46D0(v8, v4[5]);
      v9 = sub_10152A70(Src, Size, (int)"crypto\\kdf\\hkdf.c", 110);
      v4[4] = v9;
      if ( v9 == 0 )
        goto LABEL_3;
      v4[5] = Size;
      return 1;
    case 4102:
      if ( Size != 0 && Src != nullptr )
      {
        if ( Size < 0 || (v10 = v4[262], Size > 1024 - v10) )
        {
LABEL_3:
          result = 0;
        }
        else
        {
          memmove((char *)v4 + v10 + 24, Src, Size);
          v4[262] += Size;
          result = 1;
        }
      }
      else
      {
LABEL_5:
        result = 1;
      }
      break;
    case 4103:
      *v4 = Size;
      return 1;
    default:
      return -2;
  }
  return result;
}

int __cdecl sub_101D5860(int a1, _DWORD *a2, int *a3, int *a4, size_t *a5, int a6)
{
  char *v6; // esi
  void *v7; // edi
  char *v8; // ebp
  int v10; // eax
  int v11; // ebp
  char *v12; // eax
  int v13; // eax
  void *v14; // esi
  int v15; // eax
  int v16; // edx
  void *v17; // ecx
  size_t v18; // [esp-24h] [ebp-50h]
  size_t Size; // [esp+Ch] [ebp-20h] BYREF
  int v20; // [esp+10h] [ebp-1Ch] BYREF
  size_t *v21; // [esp+14h] [ebp-18h] BYREF
  int v22; // [esp+18h] [ebp-14h] BYREF
  void *Block; // [esp+1Ch] [ebp-10h] BYREF
  void *v24; // [esp+20h] [ebp-Ch]
  int v25; // [esp+24h] [ebp-8h]
  int v26; // [esp+28h] [ebp-4h] BYREF

  v6 = nullptr;
  v7 = nullptr;
  v8 = nullptr;
  v24 = (void *)sub_101E7FF0();
  Block = nullptr;
  v25 = 0;
  if ( v24 != nullptr )
  {
    *a5 = 0;
    *a3 = 0;
    *a2 = 0;
    *a4 = 0;
    if ( (a6 & 2) != 0 && (a6 & 4) != 0 )
    {
      sub_100F7360(9, 145, 7, (int)"crypto\\pem\\pem_lib.c", 905);
    }
    else
    {
      if ( (a6 & 1) != 0 )
        v10 = sub_101D83A0();
      else
        v10 = sub_101D8390();
      v11 = v10;
      v6 = (char *)sub_101487A0(v10);
      v20 = (int)v6;
      v12 = (char *)sub_101487A0(v11);
      v8 = v12;
      v22 = (int)v12;
      if ( v6 != nullptr && v12 != nullptr )
      {
        v13 = sub_101D5DA0(a1, &Block, a6);
        v7 = Block;
        if ( v13 != 0 )
        {
          if ( sub_101D5B30(a1, (int)&v20, (int)&v22, (char *)Block, a6) != 0 )
          {
            v14 = v24;
            sub_101E7DE0(v24);
            v8 = (char *)v22;
            sub_10148200((_DWORD *)v22, 115, 0, (int)&v21);
            Size = *v21;
            if ( (int)sub_101E7E00(v14, v21[1], &Size, v21[1], Size) < 0
              || (int)sub_101E7D90(v14, Size + v21[1], &v26) < 0 )
            {
              sub_100F7360(9, 145, 100, (int)"crypto\\pem\\pem_lib.c", 929);
              v6 = (char *)v20;
            }
            else
            {
              v6 = (char *)v20;
              Size += v26;
              *v21 = Size;
              if ( Size != 0 )
              {
                Block = (void *)sub_10148200(v6, 3, 0, 0);
                v15 = sub_101D6080((size_t)Block + 1, a6);
                v18 = Size;
                *a3 = v15;
                v16 = sub_101D6080(v18, a6);
                *a4 = v16;
                v17 = (void *)*a3;
                if ( *a3 != 0 && v16 != 0 )
                {
                  sub_10148A70((int)v6, (int)v17, (int)Block);
                  *((_BYTE *)Block + *a3) = 0;
                  sub_10148A70((int)v8, *a4, Size);
                  *a5 = Size;
                  v25 = 1;
                  *a2 = v7;
                  v7 = nullptr;
                }
                else
                {
                  sub_101D6040(v17, a6, 0);
                  sub_101D6040((void *)*a4, a6, 0);
                }
              }
            }
          }
          else
          {
            v6 = (char *)v20;
            v8 = (char *)v22;
          }
        }
      }
      else
      {
        sub_100F7360(9, 145, 65, (int)"crypto\\pem\\pem_lib.c", 913);
      }
    }
    sub_101E7FD0(v24);
    if ( (a6 & 1) != 0 )
      sub_1016CD70(v7, 0);
    else
      sub_100F4610(v7);
    sub_10148310(v6);
    sub_10148310(v8);
    return v25;
  }
  else
  {
    sub_100F7360(9, 145, 65, (int)"crypto\\pem\\pem_lib.c", 896);
    return 0;
  }
}

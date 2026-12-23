int __cdecl sub_1014A9D0(_DWORD *a1)
{
  void *v1; // edi
  void *v2; // ebx
  int v3; // eax
  int v4; // ebp
  int v5; // eax
  int v7; // [esp+Ch] [ebp-4h]

  v1 = nullptr;
  v2 = nullptr;
  v7 = 0;
  if ( a1 != nullptr )
  {
    v3 = a1[3];
    if ( v3 != 0 && a1[4] != 0 )
    {
      if ( sub_10165450(v3, a1[4]) != 0 )
      {
        sub_100F7360(16, 258, 106, (int)"crypto\\ec\\ec_key.c", 283);
      }
      else
      {
        v1 = (void *)sub_10163ED0();
        if ( v1 == nullptr )
          goto LABEL_26;
        v2 = (void *)sub_101655F0(a1[3]);
        if ( v2 == nullptr )
          goto LABEL_26;
        if ( (int)sub_101654C0(a1[3], a1[4], v1) > 0 )
        {
          v4 = *(_DWORD *)(a1[3] + 8);
          if ( sub_101535C0(v4) != 0 )
          {
            sub_100F7360(16, 258, 122, (int)"crypto\\ec\\ec_key.c", 300);
          }
          else if ( sub_101655A0(a1[3], v2, 0, a1[4], v4, v1) != 0 )
          {
            if ( sub_10165450(a1[3], v2) != 0 )
            {
              v5 = a1[5];
              if ( v5 == 0 )
                goto LABEL_25;
              if ( (int)sub_10153220(v5, v4) >= 0 )
              {
                sub_100F7360(16, 258, 130, (int)"crypto\\ec\\ec_key.c", 317);
                goto LABEL_26;
              }
              if ( sub_101655A0(a1[3], v2, a1[5], 0, 0, v1) == 0 )
              {
                sub_100F7360(16, 258, 16, (int)"crypto\\ec\\ec_key.c", 322);
                goto LABEL_26;
              }
              if ( sub_10165150(a1[3], v2, a1[4], v1) != 0 )
                sub_100F7360(16, 258, 123, (int)"crypto\\ec\\ec_key.c", 326);
              else
LABEL_25:
                v7 = 1;
            }
            else
            {
              sub_100F7360(16, 258, 130, (int)"crypto\\ec\\ec_key.c", 308);
            }
          }
          else
          {
            sub_100F7360(16, 258, 16, (int)"crypto\\ec\\ec_key.c", 304);
          }
        }
        else
        {
          sub_100F7360(16, 258, 107, (int)"crypto\\ec\\ec_key.c", 294);
        }
      }
LABEL_26:
      sub_10163E20(v1);
      sub_101652F0(v2);
      return v7;
    }
  }
  sub_100F7360(16, 258, 67, (int)"crypto\\ec\\ec_key.c", 278);
  return 0;
}

int __cdecl sub_10161370(int a1)
{
  char ***v1; // edi
  int result; // eax
  int v3; // esi
  int v4; // ebx
  int v5; // ebx
  int v6; // eax
  void *v7; // eax
  int v8; // eax
  char **v9; // eax
  int v10; // eax
  int v11; // ebx
  int v12; // eax
  int v13; // ebx
  int *v14; // eax
  int v15; // ebp
  int v16; // eax
  int v17; // eax
  int v18; // ebx
  _DWORD *v19; // eax
  int v20; // esi
  char **v21; // eax
  void *v22; // [esp+Ch] [ebp-24h] BYREF
  _DWORD *v23; // [esp+10h] [ebp-20h] BYREF
  int v24; // [esp+14h] [ebp-1Ch] BYREF
  const char *v25; // [esp+18h] [ebp-18h] BYREF
  int v26; // [esp+1Ch] [ebp-14h]
  char **v27; // [esp+20h] [ebp-10h] BYREF
  signed int v28; // [esp+24h] [ebp-Ch] BYREF
  int v29; // [esp+28h] [ebp-8h] BYREF
  unsigned int v30; // [esp+2Ch] [ebp-4h] BYREF

  LOBYTE(v1) = 0;
  v22 = nullptr;
  v26 = 0;
  result = sub_1018E2A0(a1);
  v3 = result;
  if ( result != 0 )
  {
    v4 = sub_100F6140(result);
    if ( sub_1018E920(a1, &v23, &v24, 0, 0, 0) != 0 )
    {
      sub_10157470(&v27, nullptr, nullptr, v23);
      if ( v27 != sub_10142E50(0) )
        goto LABEL_8;
      v5 = *(_DWORD *)(v4 + 24);
      v6 = sub_1016B4C0(v5, 0);
      if ( v6 > 0 )
      {
        v7 = sub_100F45E0(v6);
        v22 = v7;
        if ( v7 == nullptr )
        {
LABEL_34:
          sub_100F4610(v7);
          sub_10157450((char)v1);
          return v26;
        }
        v28 = (signed int)v7;
        v8 = sub_1016B4C0(v5, &v28);
        if ( v8 > 0 )
        {
          sub_1015D790(v24, (int)v22, v8);
          *(_DWORD *)(v24 + 12) &= 0xFFFFFFF0;
          *(_DWORD *)(v24 + 12) |= 8u;
          v22 = nullptr;
          v9 = sub_10142E50(0x198u);
          sub_101574C0((int)v23, (int)v9, -1, 0);
LABEL_8:
          v28 = sub_100F5EF0(v3, 408, 1024, 4100, -2, 0);
          if ( v28 > 0 && sub_100F5EF0(v3, 408, 1024, 4102, 0, (int)&v25) != 0 )
          {
            v10 = sub_100F5EF0(v3, 408, 1024, 4099, -2, 0);
            v11 = v10;
            if ( v10 >= 0 )
            {
              if ( v10 != 0 )
              {
                if ( v10 == 1 )
                  v11 = 947;
              }
              else
              {
                v11 = 946;
              }
              if ( v28 == 1 && sub_100F5EF0(v3, 408, 1024, 4100, 2, 0) > 0 )
              {
                if ( v25 != nullptr || (v25 = sub_100F57A0(), sub_100F5EF0(v3, 408, 1024, 4101, 0, (int)v25) > 0) )
                {
                  if ( sub_1018E8B0(a1, &v23, &v29) != 0 )
                  {
                    v12 = sub_100F5B70((int)v25);
                    if ( sub_1015E240(&v30, v12, v11) != 0 )
                    {
                      v13 = sub_1018E900(a1);
                      v14 = (int *)sub_100F5B70(v13);
                      v28 = sub_10142220(v14);
                      v15 = sub_10141FA0(v13);
                      v1 = (char ***)sub_101574B0();
                      if ( v1 != nullptr )
                      {
                        *v1 = sub_10142E50(v28);
                        v16 = sub_101572F0();
                        v1[1] = (char **)v16;
                        if ( v16 != 0 && sub_10142110(v13, v16) > 0 )
                        {
                          if ( sub_1015AA50(v1[1]) == 0 )
                          {
                            sub_101572D0((char)v1[1]);
                            v1[1] = nullptr;
                          }
                          if ( sub_100F5EF0(v3, 408, 1024, 4103, v15, 0) > 0 )
                          {
                            v17 = sub_10190270(&v22, v1, v29, v15);
                            if ( v17 != 0 && sub_100F5EF0(v3, 408, 1024, 4105, v17, (int)v22) > 0 )
                            {
                              v22 = nullptr;
                              v18 = sub_101575A0((int)v1, (int)&v22);
                              v7 = v22;
                              if ( v22 == nullptr || v18 == 0 )
                                goto LABEL_34;
                              v19 = sub_1015D6A0();
                              v20 = (int)v19;
                              if ( v19 != nullptr )
                              {
                                sub_1015D790((int)v19, (int)v22, v18);
                                v22 = nullptr;
                                v21 = sub_10142E50(v30);
                                sub_101574C0((int)v23, (int)v21, 16, v20);
                                v26 = 1;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v7 = v22;
    goto LABEL_34;
  }
  return result;
}

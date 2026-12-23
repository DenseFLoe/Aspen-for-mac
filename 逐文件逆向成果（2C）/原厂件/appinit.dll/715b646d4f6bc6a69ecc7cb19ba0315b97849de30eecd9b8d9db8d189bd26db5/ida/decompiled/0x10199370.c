void __cdecl sub_10199370(int a1)
{
  int v1; // esi
  const char *v2; // eax
  _DWORD *v3; // eax
  _DWORD *v4; // edi
  int v5; // eax
  int *v6; // edi
  int *v7; // eax
  int v8; // ecx
  int v9; // eax
  int *v10; // edi
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int *v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // ecx
  int v22; // edi
  int v23; // eax
  int v24; // eax
  int v25; // eax
  struct _RTL_CRITICAL_SECTION *v26; // [esp-Ch] [ebp-14h]
  int v27; // [esp-8h] [ebp-10h]
  int v28; // [esp-8h] [ebp-10h]
  int v29; // [esp+4h] [ebp-4h] BYREF

  v1 = a1;
  if ( *(_DWORD *)(a1 + 204) == 0 )
  {
    sub_10148030(*(LPCRITICAL_SECTION *)(a1 + 200));
    if ( (*(_DWORD *)(v1 + 128) & 0x100) != 0 )
    {
      sub_101480B0(*(LPCRITICAL_SECTION *)(v1 + 200));
    }
    else
    {
      v2 = sub_100F57A0();
      sub_101B06E0(v1, v2, v1 + 176, 0);
      if ( sub_1016D050((_DWORD *)v1) == 0 )
        *(_DWORD *)(v1 + 128) |= 0x40u;
      v3 = (_DWORD *)sub_101B07E0(v1, 87, 0, 0);
      v4 = v3;
      if ( v3 != nullptr )
      {
        if ( *v3 != 0 )
          *(_DWORD *)(v1 + 128) |= 0x10u;
        v5 = v3[1];
        if ( v5 != 0 )
        {
          if ( *(_DWORD *)(v5 + 4) == 258 || *v4 == 0 )
          {
            *(_DWORD *)(v1 + 128) |= 0x80u;
            *(_DWORD *)(v1 + 120) = 0;
          }
          else
          {
            *(_DWORD *)(v1 + 120) = sub_10189B40(v4[1]);
          }
        }
        else
        {
          *(_DWORD *)(v1 + 120) = -1;
        }
        sub_101B0A40(v4);
        *(_DWORD *)(v1 + 128) |= 1u;
      }
      v6 = (int *)sub_101B07E0(v1, 663, 0, 0);
      if ( v6 != nullptr )
      {
        if ( (*(_BYTE *)(v1 + 128) & 0x10) != 0
          || (int)sub_101B07B0(v1, 85, -1) >= 0
          || (int)sub_101B07B0(v1, 86, -1) >= 0 )
        {
          *(_DWORD *)(v1 + 128) |= 0x80u;
        }
        if ( *v6 != 0 )
          *(_DWORD *)(v1 + 124) = sub_10189B40(*v6);
        else
          *(_DWORD *)(v1 + 124) = -1;
        sub_101B0860(v6);
        *(_DWORD *)(v1 + 128) |= 0x400u;
      }
      v7 = (int *)sub_101B07E0(v1, 83, 0, 0);
      if ( v7 != nullptr )
      {
        if ( *v7 <= 0 )
        {
          *(_DWORD *)(v1 + 132) = 0;
        }
        else
        {
          v8 = *(unsigned __int8 *)v7[2];
          *(_DWORD *)(v1 + 132) = v8;
          if ( *v7 > 1 )
            *(_DWORD *)(v1 + 132) = v8 | (*(unsigned __int8 *)(v7[2] + 1) << 8);
        }
        *(_DWORD *)(v1 + 128) |= 2u;
        sub_10157180(v7);
      }
      *(_DWORD *)(v1 + 136) = 0;
      v9 = sub_101B07E0(v1, 126, 0, 0);
      v10 = (int *)v9;
      if ( v9 != 0 )
      {
        *(_DWORD *)(v1 + 128) |= 4u;
        a1 = 0;
        v11 = sub_10147B80(v9);
        v12 = a1;
        if ( a1 < v11 )
        {
          do
          {
            v13 = sub_10147D40(v10, v12);
            v14 = sub_10142F80(v13);
            if ( v14 > 180 )
            {
              if ( v14 == 297 )
              {
                *(_DWORD *)(v1 + 136) |= 0x80u;
              }
              else if ( v14 == 910 )
              {
                *(_DWORD *)(v1 + 136) |= 0x100u;
              }
            }
            else
            {
              switch ( v14 )
              {
                case 129:
                  *(_DWORD *)(v1 + 136) |= 1u;
                  break;
                case 130:
                  *(_DWORD *)(v1 + 136) |= 2u;
                  break;
                case 131:
                  *(_DWORD *)(v1 + 136) |= 8u;
                  break;
                case 132:
                  *(_DWORD *)(v1 + 136) |= 4u;
                  break;
                case 133:
                  *(_DWORD *)(v1 + 136) |= 0x40u;
                  break;
                case 137:
                case 139:
                  *(_DWORD *)(v1 + 136) |= 0x10u;
                  break;
                case 180:
                  *(_DWORD *)(v1 + 136) |= 0x20u;
                  break;
                default:
                  break;
              }
            }
            ++a1;
            v15 = sub_10147B80((int)v10);
            v12 = a1;
          }
          while ( a1 < v15 );
        }
        sub_10147BB0(v10, (void (__cdecl *)(_DWORD))sub_1015AC20);
      }
      v16 = (int *)sub_101B07E0(v1, 71, 0, 0);
      if ( v16 != nullptr )
      {
        if ( *v16 <= 0 )
          *(_DWORD *)(v1 + 140) = 0;
        else
          *(_DWORD *)(v1 + 140) = *(unsigned __int8 *)v16[2];
        *(_DWORD *)(v1 + 128) |= 8u;
        sub_10157180(v16);
      }
      *(_DWORD *)(v1 + 144) = sub_101B07E0(v1, 82, 0, 0);
      *(_DWORD *)(v1 + 148) = sub_101B07E0(v1, 90, 0, 0);
      v27 = sub_1014A760(v1);
      v17 = sub_1018F000(v1);
      if ( sub_101A72D0(v17, v27) == 0 )
      {
        v28 = *(_DWORD *)(v1 + 148);
        *(_DWORD *)(v1 + 128) |= 0x20u;
        if ( sub_10199020(v1, v28) == 0 )
        {
          v18 = *(_DWORD *)(v1 + 128);
          if ( (v18 & 2) == 0 || (*(_BYTE *)(v1 + 132) & 4) != 0 )
            *(_DWORD *)(v1 + 128) = v18 | 0x2000;
        }
      }
      *(_DWORD *)(v1 + 160) = sub_101B07E0(v1, 85, 0, 0);
      v19 = sub_101B07E0(v1, 666, &a1, 0);
      *(_DWORD *)(v1 + 164) = v19;
      if ( v19 == 0 && a1 != -1 )
        *(_DWORD *)(v1 + 128) |= 0x80u;
      sub_10199280(v1);
      *(_DWORD *)(v1 + 168) = sub_101B07E0(v1, 290, 0, 0);
      *(_DWORD *)(v1 + 172) = sub_101B07E0(v1, 291, 0, 0);
      a1 = 0;
      v20 = sub_101B07D0(v1);
      v21 = a1;
      if ( a1 < v20 )
      {
        while ( 1 )
        {
          v22 = sub_101B0790(v1, v21);
          v23 = sub_100B5ED0(v22);
          if ( sub_10142F80(v23) == 857 )
            *(_DWORD *)(v1 + 128) |= 0x1000u;
          if ( sub_101B0800(v22) != 0 )
          {
            v24 = sub_100B5ED0(v22);
            v29 = sub_10142F80(v24);
            if ( v29 == 0 || sub_10142AF0((int)&v29, (int)"G", 14, 4, (int)sub_1015BBE0) == 0 )
              break;
          }
          ++a1;
          v25 = sub_101B07D0(v1);
          v21 = a1;
          if ( a1 >= v25 )
            goto LABEL_71;
        }
        *(_DWORD *)(v1 + 128) |= 0x200u;
      }
LABEL_71:
      sub_1016D060(v1);
      *(_DWORD *)(v1 + 128) |= 0x100u;
      v26 = *(struct _RTL_CRITICAL_SECTION **)(v1 + 200);
      *(_DWORD *)(v1 + 204) = 1;
      sub_101480B0(v26);
    }
  }
}

int __cdecl sub_10063757(int a1, int a2, __time64_t Time)
{
  _DWORD *v3; // ebx
  int v4; // eax
  int v5; // eax
  int v6; // ebp
  int v7; // esi
  unsigned int v8; // ecx
  int v9; // eax
  unsigned int v10; // ecx
  int v11; // eax
  int v12; // ecx
  _DWORD *v13; // edx
  _DWORD *v14; // esi
  _DWORD *v15; // edi

  v3 = (_DWORD *)Time;
  if ( (_DWORD)Time == 0 || a2 == 0 )
    return 34;
  sub_1005F8F7(a1, (_DWORD *)a2);
  switch ( *v3 )
  {
    case 1:
      *(_DWORD *)(a2 + 4756) = 6;
      break;
    case 2:
      *(_DWORD *)(a2 + 4756) = 7;
      break;
    case 3:
      *(_DWORD *)(a2 + 4756) = 8;
      break;
    case 4:
      *(_DWORD *)(a2 + 4756) = 9;
      break;
    case 5:
      *(_DWORD *)(a2 + 4756) = 11;
      break;
    default:
      break;
  }
  *(_DWORD *)(a2 + 4720) = 2;
  *(_DWORD *)a2 = 2;
  *(_DWORD *)(a2 + 4752) = v3[1];
  sub_1020DAB0(a2 + 148, "%02ld", v3[3]);
  strcpy((char *)(a2 + 2591), (const char *)v3 + 296);
  *(_DWORD *)(a2 + 1176) = 1;
  *(_DWORD *)(a2 + 1180) = sub_10063D2F(*v3) - 1;
  *(_DWORD *)(a2 + 1184) = sub_10063CE1(*v3);
  *(_DWORD *)(a2 + 144) = 1;
  v4 = v3[203];
  *(_DWORD *)(a2 + 4772) = v4;
  if ( v4 == 1 )
    *(_DWORD *)(a2 + 4768) = v3[202];
  else
    *(_DWORD *)(a2 + 4768) = 1;
  v5 = v3[2];
  v6 = 0;
  switch ( v5 )
  {
    case 11:
      *(_DWORD *)(a2 + 4752) = 106;
      *(_DWORD *)(a2 + 136) = 1;
      *(_DWORD *)(a2 + 8) = 3;
      *(_DWORD *)(a2 + 108) = v3[5];
      if ( (int)*v3 >= 5 )
        sub_100029F6((void *)(a2 + 1584), (const char *)v3 + 816, 17);
      else
        sub_1020DAB0(a2 + 1584, "%lx", v3[6]);
      *(_DWORD *)(a2 + 1580) = 1;
      *(_DWORD *)(a2 + 1200) = 1;
      *(_DWORD *)(a2 + 4712) = 0;
      sub_10063E17(v3[9], &Time, *v3);
      v7 = Time;
      sub_10063E48((int)Time, a2);
      sub_100635A7(v7 - 86400, a2);
      goto LABEL_63;
    case 12:
      *(_DWORD *)(a2 + 136) = 1;
LABEL_32:
      *(_DWORD *)(a2 + 1200) = 1;
      *(_DWORD *)(a2 + 4712) = 0;
LABEL_40:
      sub_10063E17(v3[9], &Time, *v3);
      sub_10063E48((int)Time, a2);
      goto LABEL_63;
    case 13:
      *(_DWORD *)(a2 + 136) = 1;
      *(_DWORD *)(a2 + 1200) = 1;
      *(_DWORD *)(a2 + 4708) = 1;
LABEL_37:
      *(_DWORD *)(a2 + 4712) = v3[7];
      sub_10063BEC(a1, a2, v3[8]);
      goto LABEL_63;
    case 14:
      *(_DWORD *)(a2 + 136) = 1;
      *(_DWORD *)(a2 + 8) = 3;
      *(_DWORD *)(a2 + 1580) = 1;
      *(_DWORD *)(a2 + 108) = v3[5];
      if ( (int)*v3 >= 5 )
        sub_100029F6((void *)(a2 + 1584), (const char *)v3 + 816, 17);
      else
        sub_1020DAB0(a2 + 1584, "%lx", v3[6]);
      goto LABEL_32;
    case 17:
      *(_DWORD *)(a2 + 136) = 1;
      *(_DWORD *)(a2 + 8) = 3;
      *(_DWORD *)(a2 + 1580) = 1;
      *(_DWORD *)(a2 + 108) = v3[5];
      if ( (int)*v3 >= 5 )
        sub_100029F6((void *)(a2 + 1584), (const char *)v3 + 816, 17);
      else
        sub_1020DAB0(a2 + 1584, "%lx", v3[6]);
      *(_DWORD *)(a2 + 1200) = 1;
      *(_DWORD *)(a2 + 4712) = 0;
      *(_DWORD *)(a2 + 1196) = 2500;
      goto LABEL_63;
    case 18:
      *(_DWORD *)(a2 + 4708) = 1;
      *(_DWORD *)(a2 + 1704) = 1;
      goto LABEL_37;
    case 19:
      *(_DWORD *)(a2 + 1704) = 1;
      goto LABEL_40;
    case 21:
      v8 = v3[11];
      *(_DWORD *)(a2 + 1704) = v8;
      if ( v3[203] == 0 )
      {
        if ( v8 == 127 )
        {
          *(_DWORD *)(a2 + 1704) = 2097150;
        }
        else
        {
          v9 = v8;
          if ( v8 > 0x7E )
            v9 = 126;
          *(_DWORD *)(a2 + 1704) = v9;
        }
      }
      *(_DWORD *)(a2 + 1196) = 2500;
      *(_DWORD *)(a2 + 8) = 0;
      *(_DWORD *)(a2 + 20) = v3[5];
      if ( (int)*v3 < 5 )
      {
LABEL_49:
        sub_1020DAB0(a2 + 1204, "%lx", v3[6]);
        goto LABEL_51;
      }
LABEL_50:
      sub_100029F6((void *)(a2 + 1204), (const char *)v3 + 816, 17);
LABEL_51:
      *(_DWORD *)(a2 + 24) = v3[5];
      if ( (int)*v3 >= 5 )
        sub_100029F6((void *)(a2 + 1221), (const char *)v3 + 816, 17);
      else
        sub_1020DAB0(a2 + 1221, "%lx", v3[6]);
      goto LABEL_63;
    case 22:
      v10 = v3[11];
      *(_DWORD *)(a2 + 1704) = v10;
      if ( v3[203] == 0 )
      {
        if ( v10 == 127 )
        {
          *(_DWORD *)(a2 + 1704) = 2097150;
        }
        else
        {
          v11 = v10;
          if ( v10 > 0x7E )
            v11 = 126;
          *(_DWORD *)(a2 + 1704) = v11;
        }
      }
      sub_10063E17(v3[9], &Time, *v3);
      sub_10063E48((int)Time, a2);
      *(_DWORD *)(a2 + 8) = 0;
      *(_DWORD *)(a2 + 20) = v3[5];
      if ( (int)*v3 < 5 )
        goto LABEL_49;
      goto LABEL_50;
    default:
LABEL_63:
      if ( v3[203] == 1 )
      {
        v12 = 0;
        if ( (int)v3[202] > 0 )
        {
          v13 = (_DWORD *)(a2 + 1704);
          v14 = v3 + 11;
          do
          {
            *v13 = *v14;
            ++v12;
            ++v14;
            ++v13;
          }
          while ( v12 < v3[202] );
          if ( (int)v3[202] > 0 )
          {
            v15 = (_DWORD *)(a2 + 1704);
            do
            {
              if ( *v15 == 127 )
              {
                *v15 = 2097150;
              }
              else if ( *v15 > 0x7Eu )
              {
                *v15 = 126;
              }
              ++v6;
              ++v15;
            }
            while ( v6 < v3[202] );
          }
        }
      }
      return 0;
  }
}

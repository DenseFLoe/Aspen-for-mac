int __cdecl sub_10071E0F(int a1, int a2, char *Str, char *Destination, char *a5, char *Str1, int a7, char *a8)
{
  int v8; // eax
  int v9; // ebx
  char *v10; // eax
  char *v11; // esi
  char *v13; // eax
  char *v14; // ebx
  int v15; // esi
  int v16; // eax
  const char *v17; // eax
  const char *v18; // esi
  const char *v19; // eax
  char *v20; // eax
  char *v21; // esi
  char *v22; // eax
  char *v23; // ebx
  char *v24; // eax
  char *v25; // esi
  char *v26; // eax
  const char *v27; // eax
  int v28; // esi
  char *v29; // eax
  char *v30; // esi
  char *v31; // eax
  char *v32; // eax
  char *v33; // esi
  char *v34; // eax
  char *v35; // eax
  char *v36; // esi
  char *v37; // eax
  char *v38; // eax
  char *v39; // esi
  char *v40; // eax
  int v41; // [esp+10h] [ebp-1DDCh] BYREF
  int v42; // [esp+14h] [ebp-1DD8h]
  int v43; // [esp+18h] [ebp-1DD4h] BYREF
  int v44; // [esp+1Ch] [ebp-1DD0h] BYREF
  char v45[12]; // [esp+20h] [ebp-1DCCh] BYREF
  char Buffer[7500]; // [esp+A0h] [ebp-1D4Ch] BYREF

  v41 = -1;
  memset(Buffer, 0, sizeof(Buffer));
  LOBYTE(v8) = sub_100672C6(a1);
  v9 = v8;
  sub_100149D8(2, off_10408AD4[0], 1763, "Entered!!");
  if ( a7 != 1 )
  {
    v18 = Str1;
    v16 = sub_10042C79(a5, Str1, 1, (char **)&v41);
    goto LABEL_15;
  }
  if ( sub_1002334D("!!!", 3, Str, (char)v45) == 0 )
  {
    v15 = unknown_libname_126(v45);
    v16 = sub_1003DF38(a5, Str1, v15, 1, &v41);
    v42 = v16;
    if ( v15 != 0 || v16 != -4 )
    {
      v18 = Str1;
      goto LABEL_18;
    }
    v17 = (const char *)sub_100671CD(-4);
    sub_100149D8(4, off_10408AD4[0], 1809, v17);
    v18 = Str1;
    v16 = sub_10042C79(a5, Str1, 1, (char **)&v41);
LABEL_15:
    v42 = v16;
LABEL_18:
    if ( v16 == 1 || v16 == -2 )
    {
      if ( sub_10043C75(v41, &v43) == -1 )
      {
        v38 = sub_10023853("###", 3);
        v39 = v38;
        if ( v38 == nullptr )
        {
          sub_100149D8(4, off_10408AD4[0], 1895, (const char *)0x26);
          return -7001;
        }
        if ( v9 == 1 )
          v40 = (char *)sub_1007E2CB(v38);
        else
          v40 = (char *)sub_10023AF3((int)v38);
        v23 = v40;
        free(v39);
        if ( v23 == nullptr )
        {
          sub_100149D8(4, off_10408AD4[0], 1903, (const char *)0x63);
          return -7002;
        }
      }
      else if ( v43 == 1 )
      {
        sub_100149D8(4, off_10408AD4[0], 1862, (const char *)0x57);
        v24 = sub_10023853("###", 3);
        v25 = v24;
        if ( v24 == nullptr )
        {
          sub_100149D8(4, off_10408AD4[0], 1870, (const char *)0x26);
          return -7001;
        }
        if ( v9 == 1 )
          v26 = (char *)sub_1007E2CB(v24);
        else
          v26 = (char *)sub_10023AF3((int)v24);
        v23 = v26;
        free(v25);
        if ( v23 == nullptr )
        {
          sub_100149D8(4, off_10408AD4[0], 1878, (const char *)0x63);
          return -7002;
        }
      }
      else
      {
        v27 = (const char *)sub_10044D14(v41);
        sprintf_s(Buffer, 0x1D4Bu, "%s%s%s%s", v27, "!!!", v18, "!!!");
        Buffer[7499] = 0;
        sub_1003D7A0(v41, &v44);
        v28 = sub_1004ABC7(v41);
        if ( sub_1004C212(v41) + v28 <= 0 )
        {
          sub_1003DB6D(v41);
          if ( sub_10049965(v41, -1) != 0 || sub_10044B1C(v41) != 0 )
          {
            sub_100149D8(4, off_10408AD4[0], 1967, (const char *)0x41);
            v35 = sub_10023853("###", 3);
            v36 = v35;
            if ( v35 == nullptr )
            {
              sub_100149D8(4, off_10408AD4[0], 1974, (const char *)0x26);
              return -7001;
            }
            if ( v9 == 1 )
              v37 = (char *)sub_1007E2CB(v35);
            else
              v37 = (char *)sub_10023AF3((int)v35);
            v23 = v37;
            free(v36);
            if ( v23 == nullptr )
            {
              sub_100149D8(4, off_10408AD4[0], 1982, (const char *)0x63);
              return -7002;
            }
          }
          else
          {
            v32 = sub_10023853("###", 1);
            v33 = v32;
            if ( v32 == nullptr )
            {
              sub_100149D8(4, off_10408AD4[0], 2083, (const char *)0x26);
              return -7001;
            }
            if ( v9 == 1 )
              v34 = (char *)sub_1007E2CB(v32);
            else
              v34 = (char *)sub_10023AF3((int)v32);
            v23 = v34;
            free(v33);
            if ( v23 == nullptr )
            {
              sub_100149D8(4, off_10408AD4[0], 2091, (const char *)0x63);
              return -7002;
            }
          }
        }
        else
        {
          sub_100149D8(4, off_10408AD4[0], 1932, (const char *)0x62);
          v29 = sub_10023853("###", 3);
          v30 = v29;
          if ( v29 == nullptr )
          {
            sub_100149D8(4, off_10408AD4[0], 1940, (const char *)0x26);
            return -7001;
          }
          if ( v9 == 1 )
            v31 = (char *)sub_1007E2CB(v29);
          else
            v31 = (char *)sub_10023AF3((int)v29);
          v23 = v31;
          free(v30);
          if ( v23 == nullptr )
          {
            sub_100149D8(4, off_10408AD4[0], 1948, (const char *)0x63);
            return -7002;
          }
        }
      }
    }
    else
    {
      v19 = (const char *)sub_100671CD(v16);
      sub_100149D8(4, off_10408AD4[0], 1829, v19);
      sub_10066BFE(v42, a8);
      v20 = sub_10023853("###", 3);
      v21 = v20;
      if ( v20 == nullptr )
      {
        sub_100149D8(4, off_10408AD4[0], 1834, (const char *)0x26);
        return -7001;
      }
      if ( v9 == 1 )
        v22 = (char *)sub_1007E2CB(v20);
      else
        v22 = (char *)sub_10023AF3((int)v20);
      v23 = v22;
      free(v21);
      if ( v23 == nullptr )
      {
        sub_100149D8(4, off_10408AD4[0], 1841, (const char *)0x63);
        return -7002;
      }
    }
    strncpy(Destination, v23, 0x1D4Bu);
    Destination[7499] = 0;
    free(v23);
    return 0;
  }
  sub_100149D8(4, off_10408AD4[0], 1775, (const char *)0xA);
  v10 = sub_10023853("###", 3);
  v11 = v10;
  if ( v10 == nullptr )
  {
    sub_100149D8(4, off_10408AD4[0], 1781, (const char *)0x26);
    return -7001;
  }
  if ( v9 == 1 )
    v13 = (char *)sub_1007E2CB(v10);
  else
    v13 = (char *)sub_10023AF3((int)v10);
  v14 = v13;
  free(v11);
  if ( v14 != nullptr )
  {
    strncpy(Destination, v14, 0x1D4Bu);
    Destination[7499] = 0;
    free(v14);
    return 1;
  }
  else
  {
    sub_100149D8(4, off_10408AD4[0], 1788, (const char *)0x63);
    return -7002;
  }
}

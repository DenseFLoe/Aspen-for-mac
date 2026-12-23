int __cdecl sub_1002975E(char *Str)
{
  int v1; // edi
  int v2; // esi
  int v3; // eax
  int v4; // esi
  int v5; // ebx
  int v6; // ebp
  struct tm *v7; // eax
  struct tm *v8; // eax
  int v9; // esi
  int v10; // ebx
  int v11; // ebp
  struct tm *v12; // eax
  struct tm *v13; // eax
  int v15; // [esp+4h] [ebp-116Ch]
  int v16; // [esp+4h] [ebp-116Ch]
  void *Src; // [esp+8h] [ebp-1168h] BYREF
  int v18; // [esp+Ch] [ebp-1164h]
  int v19; // [esp+10h] [ebp-1160h] BYREF
  int v20; // [esp+14h] [ebp-115Ch]
  __time64_t Time; // [esp+18h] [ebp-1158h] BYREF
  _BYTE v22[36]; // [esp+44h] [ebp-112Ch] BYREF
  char v23[724]; // [esp+68h] [ebp-1108h] BYREF
  int v24; // [esp+33Ch] [ebp-E34h]
  int v25; // [esp+340h] [ebp-E30h]
  int v26; // [esp+344h] [ebp-E2Ch]
  int v27; // [esp+348h] [ebp-E28h]
  int v28; // [esp+34Ch] [ebp-E24h]
  int v29; // [esp+350h] [ebp-E20h]
  int v30; // [esp+1150h] [ebp-20h]
  int v31; // [esp+1154h] [ebp-1Ch]
  int v32; // [esp+1158h] [ebp-18h]
  int v33; // [esp+115Ch] [ebp-14h]

  v1 = 0;
  v20 = 0;
  v19 = sub_100468D0();
  if ( v19 == -1 )
  {
    if ( sub_1002772B(&v19) != 0 )
    {
      sub_100149D8(4, off_10405980[0], 412, (const char *)0xF3);
      return -2;
    }
    v20 = 1;
  }
  v2 = strlen(Str) + 1;
  v3 = sub_1000FAC2();
  if ( sub_10027D38(v19, Str, nullptr, v2, v3, &Src) != 0 )
  {
    sub_100149D8(4, off_10405980[0], 424, (const char *)0x12E);
    v1 = -2;
    goto LABEL_41;
  }
  memmove(v23, Src, 0x1108u);
  free(Src);
  v4 = v32;
  v5 = v33;
  v15 = v27;
  v18 = v28 - 1;
  Src = nullptr;
  v6 = v29 - 1900;
  if ( sub_10001000(&Time) == 0 )
  {
    if ( v4 == -1 || v5 == -1 )
    {
      v8 = sub_10014616(&Time);
      if ( v8 == nullptr )
      {
        sub_100149D8(4, off_10405980[0], 466, (const char *)3);
        goto LABEL_46;
      }
    }
    else
    {
      v7 = sub_100144DA(&Time);
      memmove(v22, v7, 0x24u);
      v8 = (struct tm *)v22;
    }
    if ( v6 < v8->tm_year
      || v6 == v8->tm_year
      && (v18 < v8->tm_mon
       || v18 == v8->tm_mon
       && (v15 < v8->tm_mday
        || v15 == v8->tm_mday && v4 != -1 && (v4 < v8->tm_hour || v4 == v8->tm_hour && v5 != -1 && v5 < v8->tm_min))) )
    {
      v1 = 215;
      goto LABEL_41;
    }
    v9 = v30;
    v10 = v31;
    v18 = v24;
    v11 = v26 - 1900;
    v16 = v25 - 1;
    if ( v30 == -1 || v31 == -1 )
    {
      v13 = sub_10014616(&Time);
      if ( v13 == nullptr )
      {
        sub_100149D8(4, off_10405980[0], 535, (const char *)3);
        goto LABEL_46;
      }
    }
    else
    {
      v12 = sub_100144DA(&Time);
      memmove(v22, v12, 0x24u);
      v13 = (struct tm *)v22;
    }
    if ( v11 > v13->tm_year
      || v11 == v13->tm_year
      && (v16 > v13->tm_mon
       || v16 == v13->tm_mon
       && (v18 > v13->tm_mday
        || v18 == v13->tm_mday
        && v9 != -1
        && (v9 > v13->tm_hour || v9 == v13->tm_hour && v10 != -1 && v10 > v13->tm_min))) )
    {
      v1 = 216;
    }
    goto LABEL_41;
  }
  sub_100149D8(4, off_10405980[0], 448, (const char *)3);
LABEL_46:
  v1 = 2509;
LABEL_41:
  if ( v20 == 1 )
    sub_10027726(&v19);
  return v1;
}

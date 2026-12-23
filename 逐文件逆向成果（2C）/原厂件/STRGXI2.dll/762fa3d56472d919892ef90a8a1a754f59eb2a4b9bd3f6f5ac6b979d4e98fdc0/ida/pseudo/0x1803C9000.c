__int64 __fastcall sub_1803C9000(const void *a1, int *a2)
{
  int v3; // [rsp+20h] [rbp-18h]
  int v4; // [rsp+24h] [rbp-14h]
  int v5; // [rsp+24h] [rbp-14h]
  int v6; // [rsp+24h] [rbp-14h]
  int v7; // [rsp+24h] [rbp-14h]
  int v8; // [rsp+24h] [rbp-14h]

  v3 = -1;
  v4 = memcmp(a1, off_180474178, 0x10u);
  if ( v4 <= 0 )
  {
    if ( v4 == 0 )
    {
      v3 = 16;
LABEL_15:
      *a2 = v3;
      return 1;
    }
  }
  else
  {
    v3 = 8;
  }
  v5 = memcmp(a1, off_1803D2010[v3 + 8][1], 0x10u);
  if ( v5 >= 0 )
  {
    v3 += 8;
    if ( v5 == 0 )
      goto LABEL_15;
  }
  v6 = memcmp(a1, off_1803D2010[v3 + 4][1], 0x10u);
  if ( v6 >= 0 )
  {
    v3 += 4;
    if ( v6 == 0 )
      goto LABEL_15;
  }
  v7 = memcmp(a1, off_1803D2010[v3 + 2][1], 0x10u);
  if ( v7 >= 0 )
  {
    v3 += 2;
    if ( v7 == 0 )
      goto LABEL_15;
  }
  v8 = memcmp(a1, off_1803D2010[v3 + 1][1], 0x10u);
  if ( v8 >= 0 )
  {
    ++v3;
    if ( v8 == 0 )
      goto LABEL_15;
  }
  if ( ++v3 < 24 && memcmp(a1, off_1803D2010[v3][1], 0x10u) == 0 )
    goto LABEL_15;
  return 0;
}

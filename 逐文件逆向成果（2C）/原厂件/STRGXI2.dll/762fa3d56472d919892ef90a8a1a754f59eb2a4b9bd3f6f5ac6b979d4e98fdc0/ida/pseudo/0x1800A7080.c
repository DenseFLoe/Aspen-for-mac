__int64 __fastcall sub_1800A7080(const char *a1, char *a2, int a3, _QWORD *a4)
{
  char *v6; // rbx
  char *v8; // rcx
  char v9; // al
  __int64 result; // rax
  __int64 v11; // rdi
  unsigned int v12; // esi
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int16 v15; // ax
  int v16; // eax
  unsigned int v17; // esi
  _QWORD *v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  char *v21; // rax
  char v22; // cl
  __int64 v23; // rdx
  char *v24; // rcx
  char v25; // al
  _QWORD *v26; // rax
  _QWORD *v27; // r9
  __int64 v28; // r8
  char *v29; // rdx
  char v30; // cl
  __int64 v31; // rax
  char *v32; // rdx
  char v33; // cl
  unsigned int v34; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v35; // [rsp+44h] [rbp-BCh] BYREF
  int *v36; // [rsp+48h] [rbp-B8h] BYREF
  int v37[4]; // [rsp+50h] [rbp-B0h] BYREF
  char v38[112]; // [rsp+60h] [rbp-A0h] BYREF
  char v39[16]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v40; // [rsp+E0h] [rbp-20h] BYREF
  int v41; // [rsp+E8h] [rbp-18h]
  _QWORD v42[7]; // [rsp+F0h] [rbp-10h] BYREF
  int v43; // [rsp+128h] [rbp+28h]
  char Buffer[8]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v45; // [rsp+138h] [rbp+38h]
  __int64 v46; // [rsp+140h] [rbp+40h]
  __int64 v47; // [rsp+148h] [rbp+48h]
  __int64 v48; // [rsp+150h] [rbp+50h]
  __int64 v49; // [rsp+158h] [rbp+58h]
  __int64 v50; // [rsp+160h] [rbp+60h]
  __int64 v51; // [rsp+168h] [rbp+68h]
  int v52; // [rsp+170h] [rbp+70h]
  __int16 v53; // [rsp+174h] [rbp+74h]
  char v54; // [rsp+176h] [rbp+76h]
  _BYTE v55[3]; // [rsp+17Dh] [rbp+7Dh]
  char Destination[1040]; // [rsp+180h] [rbp+80h] BYREF
  CHAR Source[1040]; // [rsp+590h] [rbp+490h] BYREF
  _BYTE v58[2512]; // [rsp+9A0h] [rbp+8A0h] BYREF

  v6 = a2;
  if ( a1 == nullptr || a2 == nullptr )
    return 15;
  *(_QWORD *)Buffer = 0;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  memset(v42, 0, sizeof(v42));
  v43 = 0;
  memset(v58, 0, 0x9C4u);
  memset(Source, 0, sizeof(Source));
  v40 = 0;
  v41 = 0;
  v8 = (char *)((char *)&v40 - v6);
  do
  {
    v9 = *v6++;
    v6[(_QWORD)v8 - 1] = v9;
  }
  while ( v9 != 0 );
  sprintf(Buffer, "%d%s", a3, a1);
  v37[0] = 1040;
  strcpy(v39, "prsgrc.dll");
  if ( (unsigned int)sub_18001C430() == 1
    || (unsigned int)sub_18001C430() == 2
    || (unsigned int)sub_18002FFB0(Source, v37, 1) == 0 )
  {
    sprintf(Source, "%s%s", Source, v39);
  }
  result = sub_1800A4140();
  if ( (_DWORD)result == 0 )
  {
    result = sub_1800A5860(&v34);
    v11 = -1;
    v12 = result;
    if ( (_DWORD)result == 0 )
    {
      if ( (unsigned int)sub_18008E010((int *)&v35, 10, 0, 0, 0, 0, 0, 0) != 0 )
        return 3;
      if ( (unsigned int)sub_18008E220(v35, Source, 0, (void **)&v36, 3, 0) != 0 )
      {
        v12 = 3;
        memset(Destination, 0, sizeof(Destination));
        v13 = -1;
        do
          ++v13;
        while ( Source[v13] != 0 );
        strncpy(Destination, Source, (int)v13 - 3);
        *(_WORD *)&v55[(int)v13] = 26484;
        v55[(int)v13 + 2] = 122;
        sub_18008BAD0(&v34, Source, 0, 0);
        sub_18002CB30(Destination);
        sub_18008D450(&v34);
      }
      else
      {
        v12 = 0;
      }
      result = v12;
    }
    if ( v12 == 0 )
    {
      v14 = -1;
      do
        ++v14;
      while ( *((_BYTE *)&v40 + v14) != 0 );
      v15 = v40;
      if ( v14 == 0 )
        v15 = word_1804A2BE4;
      LOWORD(v40) = v15;
      v16 = sub_18008E920(v36, (__int64)Buffer, (__int64)&v40, v38);
      if ( v16 != 0 )
      {
        v17 = 11;
        if ( v16 != 6 )
          v17 = 2;
      }
      else
      {
        v17 = sub_18008F560(v36, v38, (__int64)v42, (__int64)v58, 2500);
        if ( v17 != 0 )
        {
          v17 = 12;
        }
        else
        {
          v18 = sub_180025470(0x18u);
          v19 = v18;
          if ( v18 != nullptr )
            v18[2] = 0;
          *a4 = v18;
          v20 = *v18;
          v21 = (char *)v42;
          do
          {
            v22 = *v21;
            ++v20;
            ++v21;
            *(_BYTE *)(v20 - 1) = v22;
          }
          while ( v22 != 0 );
          v23 = v19[1];
          v24 = v58;
          do
          {
            v25 = *v24;
            ++v23;
            ++v24;
            *(_BYTE *)(v23 - 1) = v25;
          }
          while ( v25 != 0 );
          for ( ; (unsigned int)sub_18008FA00(v36, v38, (__int64)v42, (__int64)v58, 2500) != 0; v19 = v27 )
          {
            v26 = sub_180025470(0x18u);
            v27 = v26;
            if ( v26 != nullptr )
              v26[2] = 0;
            v19[2] = v26;
            v28 = *v26;
            v29 = (char *)v42;
            do
            {
              v30 = *v29;
              ++v28;
              ++v29;
              *(_BYTE *)(v28 - 1) = v30;
            }
            while ( v30 != 0 );
            v31 = v26[1];
            v32 = v58;
            do
            {
              v33 = *v32;
              ++v31;
              ++v32;
              *(_BYTE *)(v31 - 1) = v33;
            }
            while ( v33 != 0 );
          }
          v19[2] = 0;
        }
      }
      sub_18008E4D0(&v36, 3u, 0);
      sub_18008E1E0(&v35);
      memset(Destination, 0, sizeof(Destination));
      do
        ++v11;
      while ( Source[v11] != 0 );
      strncpy(Destination, Source, (int)v11 - 3);
      *(_WORD *)&v55[(int)v11] = 26484;
      v55[(int)v11 + 2] = 122;
      sub_18008BAD0(&v34, Source, 0, 0);
      sub_18002CB30(Destination);
      sub_18008D450(&v34);
      return v17;
    }
  }
  return result;
}

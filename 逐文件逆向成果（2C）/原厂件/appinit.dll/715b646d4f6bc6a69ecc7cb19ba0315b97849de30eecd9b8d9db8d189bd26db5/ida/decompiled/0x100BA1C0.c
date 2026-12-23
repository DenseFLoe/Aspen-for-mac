__int16 __cdecl sub_100BA1C0(int *a1, int a2, char a3, char *a4, unsigned int a5, _BYTE *a6, size_t Size, size_t *a8)
{
  char *v8; // ebp
  _BYTE *v9; // esi
  size_t *v10; // edi
  int v11; // eax
  __int16 result; // ax
  bool v13; // zf
  char v14; // al
  char v15; // cl
  char v16; // dl
  char v17; // al
  unsigned int v18; // esi
  char *v19; // edi
  char v20; // dl
  char v21; // al
  unsigned int v22; // esi
  char v23; // cl
  char v24; // dl
  char v25; // al
  char v26; // cl
  char v27; // al
  __int16 *v28; // esi
  int v29; // edi
  char v30; // cl
  char v31; // dl
  char v32; // al
  char v33; // cl
  __int16 v34; // si
  _BYTE *v35; // eax
  char v36; // cl
  char v37; // dl
  char v38; // cl
  size_t v39; // edx
  unsigned int v40; // ebp
  int v41; // esi
  unsigned int v42; // ecx
  unsigned int v43; // esi
  _BYTE *v44; // eax
  size_t v45; // ebp
  int v46; // esi
  size_t i; // eax
  __int16 v48; // [esp+10h] [ebp-120h]
  int v49; // [esp+14h] [ebp-11Ch]
  _BYTE *v50; // [esp+14h] [ebp-11Ch]
  int v51; // [esp+1Ch] [ebp-114h] BYREF
  int v52; // [esp+20h] [ebp-110h] BYREF
  size_t *v53; // [esp+24h] [ebp-10Ch]
  int v54; // [esp+28h] [ebp-108h]
  int v55[22]; // [esp+2Ch] [ebp-104h] BYREF
  _DWORD v56[22]; // [esp+84h] [ebp-ACh] BYREF
  _BYTE v57[80]; // [esp+DCh] [ebp-54h] BYREF

  v8 = a4;
  v9 = a6;
  v10 = a8;
  v53 = a8;
  v51 = 0;
  memset(v57, 0, sizeof(v57));
  memset(v55, 0, sizeof(v55));
  v11 = *a1 & 2;
  if ( v11 != 0 && (a1[3] & 0x20) != 0 )
    return sub_100B9610((int)a1, a2, a3, a4, a5, (int)a6, Size, a8);
  if ( v11 != 0 )
    return sub_100B9B60((int)a1, a2, a3, a4, a5, (int)a6, Size, a8);
  memset(v55, 0, sizeof(v55));
  memset(v57, 0, sizeof(v57));
  *a8 = 0;
  if ( a5 > 0x3A )
    return 7440;
  if ( a5 == 0 )
    v8 = v57;
  v49 = (*(_BYTE *)a1 & 0x10) != 0 ? 2228256 : 2228236;
  v55[0] = a1[11];
  result = sub_100B8EA0(v55[0]);
  if ( (_BYTE)result == 0 )
  {
    v13 = (a1[3] & 4) == 0;
    v55[1] = 8;
    if ( v13 )
    {
      if ( a5 > 4 )
      {
        v27 = -6 - (_BYTE)v8;
        v28 = (__int16 *)(v8 + 6);
        v54 = -6 - (_DWORD)v8;
        v52 = -2 - (_DWORD)v8;
        while ( 1 )
        {
          v29 = *a1;
          *a1 &= 0xFFFFFFF3;
          v48 = sub_100B9FD0((int)a1, 3, (_BYTE)v28 + v27, *(v28 - 1), *v28, v57);
          *a1 = v29;
          if ( (_BYTE)v48 != 0 )
            goto LABEL_39;
          v28 += 2;
          if ( (unsigned int)v28 + v52 >= a5 )
          {
            v10 = v53;
            v9 = a6;
            break;
          }
          v27 = v54;
        }
      }
    }
    else if ( a5 > 4 )
    {
      v14 = *v8;
      LOBYTE(v55[2]) = a2;
      v15 = v8[1];
      BYTE1(v55[2]) = a3;
      v16 = v8[2];
      BYTE2(v55[2]) = v14;
      v17 = v8[3];
      HIBYTE(v55[2]) = v15;
      LOBYTE(v55[3]) = v16;
      BYTE1(v55[3]) = v17;
      sub_100B8900((_BYTE *)&v55[3] + 2, 2u);
      v18 = 4;
      v19 = (char *)&v55[4] + 2;
      do
      {
        v20 = v8[v18];
        v21 = v8[v18 + 1];
        v55[1] += 8;
        v22 = v18 + 1;
        v23 = v8[v22 + 1];
        v22 += 2;
        *(v19 - 2) = v20;
        v24 = v8[v22++];
        *(v19 - 1) = v21;
        v25 = v8[v22++];
        *v19 = v23;
        v26 = v8[v22];
        v19[1] = v24;
        v19[2] = v25;
        v19[3] = v26;
        v18 = v22 + 1;
        sub_100B8900(v19 + 4, 2u);
        sub_100F3EE0(v19 - 2);
        v19 += 8;
      }
      while ( v18 < a5 );
      v10 = v53;
      v9 = a6;
      BYTE2(v55[3]) = BYTE2(v55[3]) & 0xF9 | (a5 % 6 + 2);
LABEL_23:
      sub_100F3EE0(&v55[2]);
      if ( v9 == nullptr )
      {
        v34 = sub_100B8B80(v49, (int)v55, 88, 0, 0, (int)&v51);
        sub_100B8EF0(a1[11]);
        return v34;
      }
      if ( (a1[3] & 4) != 0 && Size > 4 )
      {
        v48 = sub_100B8B80(v49, (int)v55, 88, (int)v57, 8 * ((Size + 7) / 6), (int)&v51);
        if ( (_BYTE)v48 == 0 )
        {
          if ( v51 != 8 * ((Size + 7) / 6) )
          {
            sub_100B8EF0(a1[11]);
            return 7437;
          }
          v48 = sub_100B8C90(v57, 0);
          if ( (_BYTE)v48 == 0 )
          {
            v35 = a6;
            v36 = v57[2];
            a6[1] = v57[3];
            v37 = v57[5];
            *a6 = v36;
            v38 = v57[4];
            a6[3] = v37;
            v39 = Size;
            v40 = 4;
            a6[2] = v38;
            v41 = 8;
            do
            {
              v42 = v41 & 7;
              v52 = v42;
              if ( (v41 & 7) == 0 )
              {
                sub_100F3EE0(&v57[v41]);
                v42 = v52;
                v35 = a6;
                v39 = Size;
              }
              if ( v42 < 6 )
                v35[v40++] = v57[v41];
              ++v41;
            }
            while ( v40 < v39 );
            *v10 = v39;
          }
        }
      }
      else
      {
        v48 = sub_100B8B80(v49, (int)v55, 88, (int)v57, 8, (int)&v51);
        if ( (_BYTE)v48 == 0 )
        {
          if ( v51 == 8 )
            v48 = sub_100B8C90(v57, 0);
          else
            v48 = 7437;
          if ( (_BYTE)v48 == 0 )
          {
            v43 = 0;
            v44 = a6;
            do
            {
              if ( Size == 0 )
                break;
              --Size;
              *v44 = v44[&v57[2] - a6];
              ++*v10;
              ++v43;
              ++v44;
            }
            while ( v43 < 4 );
            v45 = 0;
            v50 = a6 + 4;
            do
            {
              if ( v45 >= Size )
                break;
              v46 = *a1;
              *a1 &= 0xFFFFFFF3;
              v48 = sub_100B9FD0((int)a1, 2, v45, 0, 0, v57);
              *a1 = v46;
              if ( (_BYTE)v48 != 0 )
                break;
              for ( i = 0; i < 4; ++i )
              {
                if ( i >= Size )
                  break;
                v50[i] = v57[i + 2];
                ++*v10;
              }
              v50 += 4;
              v45 += 4;
            }
            while ( v45 < 0x40 );
          }
          memset(v56, 0, sizeof(v56));
          v56[0] = a1[11];
          sub_100B8B80(2228248, (int)v56, 88, (int)v56, 0, (int)&v52);
          return v48;
        }
      }
LABEL_39:
      sub_100B8EF0(a1[11]);
      return v48;
    }
    v30 = *v8;
    LOBYTE(v55[2]) = a2;
    v31 = v8[1];
    BYTE1(v55[2]) = a3;
    v32 = v8[2];
    BYTE2(v55[2]) = v30;
    v33 = v8[3];
    HIBYTE(v55[2]) = v31;
    LOBYTE(v55[3]) = v32;
    BYTE1(v55[3]) = v33;
    sub_100B8900((_BYTE *)&v55[3] + 2, 2u);
    goto LABEL_23;
  }
  return result;
}

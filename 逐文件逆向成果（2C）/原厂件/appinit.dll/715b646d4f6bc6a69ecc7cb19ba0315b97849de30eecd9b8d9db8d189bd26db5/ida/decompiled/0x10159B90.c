int __cdecl sub_10159B90(int *a1, char **a2, int a3, _DWORD *a4, int a5, int a6, int a7)
{
  int *v7; // ebx
  _DWORD *v9; // ebp
  int v10; // ecx
  int v11; // edx
  unsigned int v12; // eax
  int v13; // eax
  int *v14; // esi
  int v15; // eax
  int v16; // edi
  char *v17; // esi
  int (*v18)(void); // eax
  int v19; // eax
  char *v20; // esi
  int v21; // eax
  int (*v22)(void); // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // [esp-20h] [ebp-30h]
  int v27; // [esp-1Ch] [ebp-2Ch]
  int v28; // [esp-18h] [ebp-28h]
  _BYTE *v29; // [esp-14h] [ebp-24h]
  _BYTE *v30; // [esp-14h] [ebp-24h]
  int v31; // [esp-10h] [ebp-20h]
  int v32; // [esp-10h] [ebp-20h]
  int v33; // [esp-10h] [ebp-20h]
  char *v34; // [esp+4h] [ebp-Ch] BYREF
  int v35; // [esp+8h] [ebp-8h] BYREF
  int *v36; // [esp+Ch] [ebp-4h] BYREF

  v7 = a1;
  if ( a1 == nullptr )
    return 0;
  v9 = a4;
  v10 = *a4;
  v11 = *a4 & 0xC0;
  v34 = *a2;
  if ( (v10 & 0x1000) != 0 )
  {
    v36 = a1;
    v7 = (int *)&v36;
  }
  if ( (v10 & 6) != 0 )
  {
    if ( (v10 & 8) != 0 )
    {
      v12 = a4[1];
    }
    else
    {
      v11 = 0;
      v12 = (v10 & 2 | 0x20u) >> 1;
    }
    v13 = sub_10158790(&a3, nullptr, nullptr, &a1, nullptr, (int *)&v34, a3, v12, v11, a5, a6);
    if ( v13 == 0 )
    {
      v31 = 553;
LABEL_37:
      sub_100F7360(13, 131, 58, (int)"crypto\\asn1\\tasn_dec.c", v31);
      return 0;
    }
    if ( v13 != -1 )
    {
      v14 = (int *)*v7;
      if ( *v7 != 0 )
      {
        if ( sub_10147B80(*v7) > 0 )
        {
          do
          {
            v35 = sub_10147B90(v14);
            v15 = ((int (*)(void))v9[4])();
            sub_101582C0((int)&v35, v15);
          }
          while ( sub_10147B80((int)v14) > 0 );
        }
      }
      else
      {
        *v7 = (int)sub_10147B00();
      }
      if ( *v7 == 0 )
      {
        sub_100F7360(13, 131, 65, (int)"crypto\\asn1\\tasn_dec.c", 572);
        return 0;
      }
      v16 = a3;
      if ( a3 > 0 )
      {
        while ( 1 )
        {
          v17 = v34;
          if ( v16 >= 2 && *v34 == 0 && v34[1] == 0 )
            break;
          v32 = a7;
          v18 = (int (*)(void))v9[4];
          v29 = (_BYTE *)a6;
          v35 = 0;
          v19 = v18();
          if ( sub_10159340((int)&v35, &v34, v16, v19, -1, 0, 0, v29, v32) == 0 )
          {
            sub_100F7360(13, 131, 58, (int)"crypto\\asn1\\tasn_dec.c", 596);
            goto LABEL_31;
          }
          v16 += v17 - v34;
          if ( sub_10147C10((int *)*v7, v35) == 0 )
          {
            sub_100F7360(13, 131, 65, (int)"crypto\\asn1\\tasn_dec.c", 603);
LABEL_31:
            v21 = ((int (*)(void))v9[4])();
            sub_101582E0(v35, v21);
            return 0;
          }
          if ( v16 <= 0 )
            goto LABEL_25;
        }
        v20 = v34 + 2;
        v34 += 2;
        if ( (_BYTE)a1 != 0 )
          goto LABEL_42;
        sub_100F7360(13, 131, 159, (int)"crypto\\asn1\\tasn_dec.c", 584);
        return 0;
      }
LABEL_25:
      if ( (_BYTE)a1 != 0 )
      {
        sub_100F7360(13, 131, 137, (int)"crypto\\asn1\\tasn_dec.c", 609);
        return 0;
      }
      goto LABEL_41;
    }
    return -1;
  }
  v33 = a7;
  v22 = (int (*)(void))a4[4];
  v30 = (_BYTE *)a6;
  v28 = a5;
  if ( (v10 & 8) != 0 )
  {
    v27 = v11;
    v26 = a4[1];
    v23 = v22();
    v24 = sub_10159340((int)v7, &v34, a3, v23, v26, v27, v28, v30, v33);
    if ( v24 == 0 )
    {
      v31 = 618;
      goto LABEL_37;
    }
  }
  else
  {
    v25 = v22();
    v24 = sub_10159340((int)v7, &v34, a3, v25, -1, 0, v28, v30, v33);
    if ( v24 == 0 )
    {
      v31 = 627;
      goto LABEL_37;
    }
  }
  if ( v24 == -1 )
    return -1;
LABEL_41:
  v20 = v34;
LABEL_42:
  *a2 = v20;
  return 1;
}

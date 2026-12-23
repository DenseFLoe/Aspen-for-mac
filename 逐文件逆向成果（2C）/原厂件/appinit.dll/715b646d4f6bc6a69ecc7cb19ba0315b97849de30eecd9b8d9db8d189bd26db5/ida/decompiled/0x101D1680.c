int __cdecl sub_101D1680(int a1, int a2)
{
  int v2; // eax
  int v3; // eax
  int *v4; // ebp
  int v6; // ebx
  int v7; // eax
  const char *v8; // ecx
  int v9; // eax
  int v10; // edi
  int *v11; // esi
  int v12; // ebp
  int v13; // ebx
  int v14; // eax
  int v15; // ebx
  int v16; // eax
  unsigned int v17; // eax
  bool v18; // zf
  int v19; // eax
  unsigned int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // [esp+4h] [ebp-30h]
  int v26; // [esp+8h] [ebp-2Ch]
  char *EndPtr; // [esp+Ch] [ebp-28h] BYREF
  int v28; // [esp+10h] [ebp-24h] BYREF
  int v29; // [esp+14h] [ebp-20h]
  unsigned int v30; // [esp+18h] [ebp-1Ch]
  unsigned int v31; // [esp+1Ch] [ebp-18h]
  int v32; // [esp+20h] [ebp-14h]
  const char *v33; // [esp+24h] [ebp-10h]
  int v34; // [esp+28h] [ebp-Ch]
  int v35; // [esp+2Ch] [ebp-8h]
  int *v36; // [esp+30h] [ebp-4h]

  v2 = sub_100F6140(a1);
  v3 = sub_101A4420(a2, v2);
  v4 = (int *)v3;
  v36 = (int *)v3;
  if ( v3 == 0 )
  {
    sub_100F7360(13, 223, 172, (int)"crypto\\asn1\\asn_mstbl.c", 29);
    return 0;
  }
  v6 = 0;
  v35 = 0;
  if ( sub_10147B80(v3) <= 0 )
    return 1;
  while ( 1 )
  {
    v7 = sub_10147D40(v4, v6);
    v8 = *(const char **)(v7 + 4);
    v9 = *(_DWORD *)(v7 + 8);
    v33 = v8;
    v25 = v9;
    v34 = 0;
    v31 = 0xFFFFFFFF;
    v30 = 0xFFFFFFFF;
    v28 = 0;
    v10 = 0;
    v11 = nullptr;
    v12 = 0;
    v32 = sub_10143330(v8);
    if ( v32 == 0 )
    {
      v32 = sub_10142CD0(v33);
      if ( v32 == 0 )
      {
LABEL_13:
        v13 = v25;
LABEL_14:
        sub_100F7360(13, 222, 218, (int)"crypto\\asn1\\asn_mstbl.c", 99);
        if ( v12 != 0 )
          sub_100F6B60(4, "field=", *(_DWORD *)(v12 + 4), ", value=", *(_DWORD *)(v12 + 8));
        else
          sub_100F6B60(4, "name=", v33, ", value=", v13);
        goto LABEL_42;
      }
    }
    v13 = v25;
    v14 = sub_101DEBC0(v25);
    v11 = (int *)v14;
    v26 = v14;
    if ( v14 == 0 )
      goto LABEL_14;
    v15 = 0;
    v29 = 0;
    if ( sub_10147B80(v14) > 0 )
    {
      do
      {
        v12 = sub_10147D40(v11, v15);
        v16 = strcmp(*(const char **)(v12 + 4), "min");
        if ( v16 != 0 )
          v16 = v16 < 0 ? -1 : 1;
        if ( v16 != 0 )
        {
          v19 = strcmp(*(const char **)(v12 + 4), "max");
          if ( v19 != 0 )
            v19 = v19 < 0 ? -1 : 1;
          if ( v19 != 0 )
          {
            v21 = strcmp(*(const char **)(v12 + 4), "mask");
            if ( v21 != 0 )
              v21 = v21 < 0 ? -1 : 1;
            if ( v21 != 0 )
            {
              v22 = strcmp(*(const char **)(v12 + 4), "flags");
              if ( v22 != 0 )
                v22 = v22 < 0 ? -1 : 1;
              if ( v22 != 0 )
              {
LABEL_12:
                v11 = (int *)v26;
                goto LABEL_13;
              }
              v23 = strcmp(*(const char **)(v12 + 8), "nomask");
              if ( v23 != 0 )
                v23 = v23 < 0 ? -1 : 1;
              if ( v23 != 0 )
              {
                v24 = strcmp(*(const char **)(v12 + 8), "none");
                if ( v24 != 0 )
                  v24 = v24 < 0 ? -1 : 1;
                if ( v24 != 0 )
                  goto LABEL_12;
                v10 = 1;
              }
              else
              {
                v10 = 2;
              }
            }
            else if ( sub_101E6AB0(*(char **)(v12 + 8), (int)&v28) == 0 || v28 == 0 )
            {
              goto LABEL_12;
            }
          }
          else
          {
            v20 = strtoul(*(const char **)(v12 + 8), &EndPtr, 0);
            v18 = *EndPtr == 0;
            v30 = v20;
            if ( !v18 )
              goto LABEL_12;
          }
        }
        else
        {
          v17 = strtoul(*(const char **)(v12 + 8), &EndPtr, 0);
          v18 = *EndPtr == 0;
          v31 = v17;
          if ( !v18 )
            goto LABEL_12;
        }
        v11 = (int *)v26;
        v15 = ++v29;
      }
      while ( v15 < sub_10147B80(v26) );
    }
    v34 = sub_101B1760(v32, v31, v30, v28, v10);
    if ( v34 == 0 )
      sub_100F7360(13, 222, 65, (int)"crypto\\asn1\\asn_mstbl.c", 109);
LABEL_42:
    sub_10147BB0(v11, (void (__cdecl *)(_DWORD))sub_101DE840);
    if ( v34 == 0 )
      break;
    v4 = v36;
    v6 = ++v35;
    if ( v6 >= sub_10147B80((int)v36) )
      return 1;
  }
  sub_100F7360(13, 223, 219, (int)"crypto\\asn1\\asn_mstbl.c", 35);
  return 0;
}

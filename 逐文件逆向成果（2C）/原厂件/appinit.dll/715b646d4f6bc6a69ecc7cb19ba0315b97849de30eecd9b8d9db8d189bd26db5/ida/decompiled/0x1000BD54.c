int __cdecl sub_1000BD54(
        char *a1,
        int a2,
        char *Source,
        int a4,
        int a5,
        char *a6,
        int a7,
        int a8,
        const void *a9,
        int a10,
        int a11,
        char *Str1,
        int *a13,
        signed int *a14,
        signed int *a15,
        int *a16)
{
  char *v16; // edi
  const char *v17; // edx
  int v18; // ebx
  int v19; // esi
  int v20; // eax
  signed int v21; // ebp
  const char *v22; // eax
  signed int v23; // ebx
  const void *v24; // eax
  int v25; // esi
  int v26; // eax
  int result; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // [esp+10h] [ebp-7Ch]
  int v36; // [esp+18h] [ebp-74h]
  char *v37; // [esp+1Ch] [ebp-70h]
  char Destination[104]; // [esp+24h] [ebp-68h] BYREF

  memset(Destination, 0, 0x65u);
  v16 = a1;
  if ( a1 != nullptr
    && a6 != nullptr
    && a7 >= 1
    && a9 != nullptr
    && a10 >= 1
    && a14 != nullptr
    && a15 != nullptr
    && a8 >= 1
    && a11 >= 1 )
  {
    v17 = Source;
    if ( Source != nullptr )
    {
      v18 = a4;
      if ( a4 >= 1 && a5 >= 1 && a13 != nullptr && Str1 != nullptr )
      {
        v19 = a11 - 1;
        if ( a8 - 1 > 0 && v19 > 0 && a4 - 1 > 0 )
        {
          v20 = 0;
          v35 = 0;
          while ( 2 )
          {
            if ( v20 < v18 )
            {
              strcpy(v16 + 208, v17);
LABEL_22:
              v21 = 0;
              v22 = a6;
              v37 = a6;
              do
              {
                if ( v21 >= a7 )
                {
                  if ( sub_10007566((int)v16, v21) != 0 )
                    break;
                }
                else
                {
                  strcpy(v16 + 136, v22);
                }
                v23 = 0;
                if ( v19 >= 0 )
                {
                  v24 = a9;
                  v36 = (int)a9;
                  while ( 1 )
                  {
                    if ( v23 >= a10 )
                    {
                      if ( sub_10006F89((int)v16, v23) != 0 )
                        goto LABEL_47;
                    }
                    else
                    {
                      qmemcpy(v16 + 305, v24, 68);
                      v16 = a1;
                      v19 = a11 - 1;
                    }
                    if ( (a2 & 0x800) != 0 )
                      break;
                    v31 = sub_1000B235(Str1);
                    result = sub_1000A701((int)v16, a2, v31, Destination);
                    if ( result != 0 )
                      return result;
                    if ( sub_10006073(Str1, Destination) )
                      goto LABEL_60;
                    if ( (a2 & 0x10) != 0 )
                    {
                      v32 = sub_1000B235(Str1);
                      result = sub_100046E7((int)v16, a2, v32, Destination);
                      if ( result != 0 )
                        return result;
                      if ( sub_10006073(Str1, Destination) )
                        goto LABEL_60;
                      v33 = sub_1000B235(Str1);
                      result = sub_1000B684((int)v16, a2, v33, Destination);
                      if ( result != 0 )
                        return result;
                      if ( sub_10006073(Str1, Destination) )
                        goto LABEL_60;
                      v34 = sub_1000B235(Str1);
                      result = sub_10005578((int)v16, a2, v34, Destination);
                      if ( result != 0 )
                        return result;
                      if ( sub_10006073(Str1, Destination) )
                      {
LABEL_60:
                        *a13 = v35;
                        *a14 = v21;
                        goto LABEL_62;
                      }
                    }
LABEL_46:
                    ++v23;
                    v24 = (const void *)(v36 + 68);
                    v36 += 68;
                    if ( v23 > v19 )
                      goto LABEL_47;
                  }
                  v25 = 0;
                  while ( 1 )
                  {
                    if ( sub_10008ECF((int)v16, v25) != 0 )
                    {
LABEL_45:
                      v19 = a11 - 1;
                      goto LABEL_46;
                    }
                    v26 = sub_1000B235(Str1);
                    result = sub_1000A701((int)v16, a2, v26, Destination);
                    if ( result != 0 )
                      return result;
                    if ( sub_10006073(Str1, Destination) )
                      break;
                    if ( (a2 & 0x10) != 0 )
                    {
                      v28 = sub_1000B235(Str1);
                      result = sub_100046E7((int)v16, a2, v28, Destination);
                      if ( result != 0 )
                        return result;
                      if ( sub_10006073(Str1, Destination) )
                        break;
                      v29 = sub_1000B235(Str1);
                      result = sub_1000B684((int)v16, a2, v29, Destination);
                      if ( result != 0 )
                        return result;
                      if ( sub_10006073(Str1, Destination) )
                        break;
                      v30 = sub_1000B235(Str1);
                      result = sub_10005578((int)v16, a2, v30, Destination);
                      if ( result != 0 )
                        return result;
                      if ( sub_10006073(Str1, Destination) )
                        break;
                    }
                    if ( ++v25 >= 16 )
                      goto LABEL_45;
                  }
                  *a13 = v35;
                  *a14 = v21;
                  *a16 = v25;
LABEL_62:
                  *a15 = v23;
                  return 0;
                }
LABEL_47:
                ++v21;
                v22 = v37 + 24;
                v37 += 24;
              }
              while ( v21 <= a8 - 1 );
              v18 = a4;
              v20 = v35 + 1;
              v17 = Source + 13;
              v35 = v20;
              Source += 13;
              if ( v20 <= a4 - 1 )
                continue;
              return 123;
            }
            break;
          }
          if ( sub_10009548((int)v16, v20) == 0 )
            goto LABEL_22;
        }
        return 123;
      }
    }
  }
  return 150;
}

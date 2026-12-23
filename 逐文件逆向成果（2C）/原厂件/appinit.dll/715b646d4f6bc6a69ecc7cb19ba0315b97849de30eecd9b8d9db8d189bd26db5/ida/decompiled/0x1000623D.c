int __cdecl sub_1000623D(
        int a1,
        int a2,
        char *Source,
        int a4,
        int a5,
        const void *a6,
        int a7,
        int a8,
        char *Str1,
        signed int *a10,
        int *a11)
{
  int v11; // esi
  const char *v12; // edx
  char *v13; // edi
  signed int v14; // ebp
  int v15; // ebx
  const void *v16; // eax
  int v17; // eax
  int result; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v23; // [esp+10h] [ebp-74h]
  char Destination[104]; // [esp+1Ch] [ebp-68h] BYREF

  memset(Destination, 0, 0x65u);
  v11 = a1;
  if ( a1 == 0 )
    return 11;
  v12 = Source;
  if ( Source == nullptr )
    return 11;
  if ( a4 < 1 )
    return 11;
  if ( a6 == nullptr )
    return 11;
  if ( a7 < 1 )
    return 11;
  if ( a10 == nullptr )
    return 11;
  if ( a11 == nullptr )
    return 11;
  if ( a5 < 1 )
    return 11;
  if ( a8 < 1 )
    return 11;
  v13 = Str1;
  if ( Str1 == nullptr )
    return 11;
  if ( a5 - 1 > 0 && a8 - 1 > 0 )
  {
    v14 = 0;
    while ( 2 )
    {
      if ( v14 < a4 )
      {
        strcpy((char *)(v11 + 136), v12);
LABEL_17:
        v15 = 0;
        v16 = a6;
        v23 = (int)a6;
        do
        {
          if ( v15 >= a7 )
          {
            if ( sub_10006F89(v11, v15) != 0 )
              break;
          }
          else
          {
            qmemcpy((void *)(v11 + 305), v16, 68);
            v11 = a1;
            v13 = Str1;
          }
          v17 = sub_1000B235(v13);
          result = sub_1000A701(v11, a2, v17, Destination);
          if ( result != 0 )
            return result;
          if ( sub_10006073(v13, Destination) )
            goto LABEL_34;
          if ( (a2 & 0x10) != 0 )
          {
            v19 = sub_1000B235(v13);
            result = sub_100046E7(v11, a2, v19, Destination);
            if ( result != 0 )
              return result;
            if ( sub_10006073(v13, Destination) )
              goto LABEL_34;
            v20 = sub_1000B235(v13);
            result = sub_1000B684(v11, a2, v20, Destination);
            if ( result != 0 )
              return result;
            if ( sub_10006073(v13, Destination) )
              goto LABEL_34;
            v21 = sub_1000B235(v13);
            result = sub_10005578(v11, a2, v21, Destination);
            if ( result != 0 )
              return result;
            if ( sub_10006073(v13, Destination) )
            {
LABEL_34:
              *a10 = v14;
              *a11 = v15;
              return 0;
            }
          }
          ++v15;
          v16 = (const void *)(v23 + 68);
          v23 += 68;
        }
        while ( v15 <= a8 - 1 );
        ++v14;
        v12 = Source + 24;
        Source += 24;
        if ( v14 <= a5 - 1 )
          continue;
        return 123;
      }
      break;
    }
    if ( sub_10007566(v11, v14) == 0 )
      goto LABEL_17;
  }
  return 123;
}

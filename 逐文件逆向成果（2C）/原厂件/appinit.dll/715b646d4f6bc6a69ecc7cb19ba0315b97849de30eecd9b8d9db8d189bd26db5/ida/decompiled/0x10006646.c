int __cdecl sub_10006646(int a1, int a2, int a3, const void *a4, int a5, int a6, char *Str1, _DWORD *a8, int *a9)
{
  int v9; // esi
  char *v10; // edi
  int v11; // ebp
  int v12; // ebx
  const void *v13; // eax
  int v14; // eax
  int result; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v20; // [esp+10h] [ebp-74h]
  char Destination[104]; // [esp+1Ch] [ebp-68h] BYREF

  memset(Destination, 0, 0x65u);
  v9 = a1;
  if ( a1 == 0 )
    return 11;
  if ( a4 == nullptr )
    return 11;
  if ( a5 < 1 )
    return 11;
  if ( a8 == nullptr )
    return 11;
  if ( a9 == nullptr )
    return 11;
  if ( a3 < 1 )
    return 11;
  if ( a6 < 1 )
    return 11;
  v10 = Str1;
  if ( Str1 == nullptr )
    return 11;
  if ( a3 - 1 > 0 && a6 - 1 > 0 )
  {
    v11 = 0;
    while ( 2 )
    {
      if ( sub_10008ECF(v9, v11) == 0 )
      {
        v12 = 0;
        v13 = a4;
        v20 = (int)a4;
        do
        {
          if ( v12 >= a5 )
          {
            if ( sub_10006F89(v9, v12) != 0 )
              break;
          }
          else
          {
            qmemcpy((void *)(v9 + 305), v13, 68);
            v9 = a1;
            v10 = Str1;
          }
          v14 = sub_1000B235(v10);
          result = sub_1000A701(v9, a2, v14, Destination);
          if ( result != 0 )
            return result;
          if ( sub_10006073(v10, Destination) )
            goto LABEL_30;
          if ( (a2 & 0x10) != 0 )
          {
            v16 = sub_1000B235(v10);
            result = sub_100046E7(v9, a2, v16, Destination);
            if ( result != 0 )
              return result;
            if ( sub_10006073(v10, Destination) )
              goto LABEL_30;
            v17 = sub_1000B235(v10);
            result = sub_1000B684(v9, a2, v17, Destination);
            if ( result != 0 )
              return result;
            if ( sub_10006073(v10, Destination) )
              goto LABEL_30;
            v18 = sub_1000B235(v10);
            result = sub_10005578(v9, a2, v18, Destination);
            if ( result != 0 )
              return result;
            if ( sub_10006073(v10, Destination) )
            {
LABEL_30:
              *a8 = v11;
              *a9 = v12;
              return 0;
            }
          }
          ++v12;
          v13 = (const void *)(v20 + 68);
          v20 += 68;
        }
        while ( v12 <= a6 - 1 );
        if ( ++v11 <= a3 - 1 )
          continue;
      }
      break;
    }
  }
  return 123;
}

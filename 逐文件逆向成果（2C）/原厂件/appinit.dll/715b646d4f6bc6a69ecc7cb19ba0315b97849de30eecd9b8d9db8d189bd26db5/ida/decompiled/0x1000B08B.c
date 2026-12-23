int __cdecl sub_1000B08B(int a1, int a2, char *Str1, char *a4, int *a5, signed int *a6)
{
  signed int v6; // ebx
  int v7; // edi
  char *v8; // esi
  int result; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // [esp+10h] [ebp-6Ch]
  char Destination[104]; // [esp+14h] [ebp-68h] BYREF

  v6 = 0;
  memset(Destination, 0, 0x65u);
  v7 = a1;
  if ( a1 == 0 )
    return 11;
  if ( a4 == nullptr )
    return 11;
  if ( a5 == nullptr )
    return 11;
  v14 = *a5;
  if ( *a5 < 1 )
    return 11;
  if ( a6 == nullptr )
    return 11;
  v8 = Str1;
  if ( Str1 == nullptr )
    return 11;
  while ( 1 )
  {
    result = sub_10006F89(v7, v6);
    if ( result != 0 )
    {
      *a5 = v6;
      return result;
    }
    if ( v6 < v14 )
    {
      qmemcpy(a4, (const void *)(v7 + 305), 68);
      v8 = Str1;
      v7 = a1;
    }
    v10 = sub_1000B235(v8);
    result = sub_1000A701(v7, a2, v10, Destination);
    if ( result != 0 )
      return result;
    if ( sub_10006073(v8, Destination) )
      break;
    if ( (a2 & 0x10) != 0 )
    {
      v11 = sub_1000B235(v8);
      result = sub_100046E7(v7, a2, v11, Destination);
      if ( result != 0 )
        return result;
      if ( sub_10006073(v8, Destination) )
        break;
      v12 = sub_1000B235(v8);
      result = sub_1000B684(v7, a2, v12, Destination);
      if ( result != 0 )
        return result;
      if ( sub_10006073(v8, Destination) )
        break;
      v13 = sub_1000B235(v8);
      result = sub_10005578(v7, a2, v13, Destination);
      if ( result != 0 )
        return result;
      if ( sub_10006073(v8, Destination) )
        break;
    }
    ++v6;
    a4 += 68;
  }
  *a6 = v6;
  return 0;
}

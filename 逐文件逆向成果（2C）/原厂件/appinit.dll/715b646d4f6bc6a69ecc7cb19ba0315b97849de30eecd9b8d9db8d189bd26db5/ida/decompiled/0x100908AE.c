char *__cdecl sub_100908AE(char *a1, char *Str)
{
  char *v2; // esi
  int v3; // ebx
  int v4; // edi
  char v6; // cl
  char v7; // bl
  int v8; // eax
  size_t v9; // eax
  char *v10; // esi
  size_t v11; // eax
  int v12; // [esp+Ch] [ebp-1D60h]
  char v13; // [esp+10h] [ebp-1D5Ch]
  signed int v14; // [esp+14h] [ebp-1D58h]
  int v15; // [esp+18h] [ebp-1D54h] BYREF
  int v16; // [esp+1Ch] [ebp-1D50h] BYREF
  char Source[7500]; // [esp+20h] [ebp-1D4Ch] BYREF

  v15 = -1;
  v16 = -1;
  v2 = a1;
  v3 = 0;
  v4 = 0;
  v12 = 0;
  if ( a1 == nullptr || *a1 == 0 )
    return nullptr;
  v14 = strlen(Str);
  do
  {
    v6 = *v2++;
    if ( (v6 < 65 || v6 > 90) && (unsigned __int8)(v6 - 50) > 7u )
    {
      if ( v6 != 10 )
        return nullptr;
    }
    else
    {
      if ( (unsigned __int8)(v6 - 65) <= 0x19u )
        v6 -= 7;
      v7 = (Str[v3] - v6 + 34) % 34 + 50;
      v13 = v7;
      if ( v7 > 57 )
      {
        v7 += 7;
        v13 = v7;
      }
      v12 = (v12 + 1) % v14;
      v8 = sub_10022E22(v13, &v15, &v16);
      switch ( v8 )
      {
        case 0:
          return nullptr;
        case 1:
          Source[v4++] = v7;
          break;
        case 2:
          break;
        default:
          return nullptr;
      }
      v3 = v12;
    }
  }
  while ( *v2 != 0 );
  Source[v4] = 0;
  if ( v4 > 7500 )
    return nullptr;
  v9 = strlen(Source);
  v10 = (char *)sub_10014645(v9 + 1);
  if ( v10 != nullptr )
  {
    v11 = strlen(Source);
    strncpy(v10, Source, v11 + 1);
  }
  return v10;
}

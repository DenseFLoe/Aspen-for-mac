void *__cdecl sub_1002350A(char *Str, void *a2)
{
  int v2; // esi
  int v3; // ebp
  char *v4; // edi
  unsigned __int8 v5; // al
  int v6; // eax
  char v7; // al
  int v9; // eax
  int v10; // eax
  char v11; // [esp+Ch] [ebp-3ED8h]
  char v12; // [esp+Ch] [ebp-3ED8h]
  char v13; // [esp+Ch] [ebp-3ED8h]
  int v14; // [esp+14h] [ebp-3ED0h] BYREF
  int v15; // [esp+18h] [ebp-3ECCh] BYREF
  char Src[7500]; // [esp+1Ch] [ebp-3EC8h] BYREF
  char Destination[8572]; // [esp+1D68h] [ebp-217Ch] BYREF

  v14 = -1;
  v15 = -1;
  v2 = 0;
  v3 = 0;
  if ( Str == nullptr || a2 == nullptr || sub_1005DF34(Str, Destination, 0x217Cu) != 0 )
    return nullptr;
  if ( Destination[0] == 0 )
  {
LABEL_29:
    Src[v2] = 0;
    if ( v2 > 7500 )
    {
      if ( sub_1000DBE1() == 1038 )
        sub_100149D8(4, off_104058BC[0], 315, (const char *)0x1F6);
      return nullptr;
    }
    sub_100029F6(a2, Src, 7500);
    return a2;
  }
  v4 = Destination;
  while ( 1 )
  {
    v5 = *v4++;
    if ( v5 == 0 )
      break;
    if ( v5 >= 0x20u )
    {
      if ( v5 > 0x7Eu )
      {
        v13 = (aMadhukar[v3] - v5 + 256) % 129 + 127;
        v3 = (v3 + 1) % (int)strlen("MADHUKAR");
        v10 = sub_10022E22(v13, &v14, &v15);
        if ( v10 == 0 )
          return nullptr;
        if ( v10 == 1 )
        {
          v7 = v13;
          goto LABEL_26;
        }
        if ( v10 != 2 )
        {
          if ( sub_1000DBE1() == 1038 )
            sub_100149D8(4, off_104058BC[0], 299, (const char *)0x1F5);
          return nullptr;
        }
      }
      else
      {
        v12 = (aMadhukar[v3] - v5 + 95) % 95 + 32;
        v3 = (v3 + 1) % (int)strlen("MADHUKAR");
        v9 = sub_10022E22(v12, &v14, &v15);
        if ( v9 == 0 )
        {
          if ( sub_1000DBE1() == 1038 )
            sub_100149D8(4, off_104058BC[0], 253, (const char *)0x1F9);
          return nullptr;
        }
        if ( v9 == 1 )
        {
          v7 = v12;
          goto LABEL_26;
        }
        if ( v9 != 2 )
        {
          if ( sub_1000DBE1() == 1038 )
            sub_100149D8(4, off_104058BC[0], 270, (const char *)0x1F5);
          return nullptr;
        }
      }
    }
    else
    {
      v11 = (aMadhukar[v3] - v5 + 31) % 31 + 1;
      v3 = (v3 + 1) % (int)strlen("MADHUKAR");
      v6 = sub_10022E22(v11, &v14, &v15);
      if ( v6 == 0 )
        return nullptr;
      if ( v6 == 1 )
      {
        v7 = v11;
LABEL_26:
        Src[v2++] = v7;
        goto LABEL_28;
      }
      if ( v6 != 2 )
      {
        if ( sub_1000DBE1() == 1038 )
          sub_100149D8(4, off_104058BC[0], 237, (const char *)0x1F5);
        return nullptr;
      }
    }
LABEL_28:
    if ( *v4 == 0 )
      goto LABEL_29;
  }
  if ( sub_1000DBE1() == 1038 )
    sub_100149D8(4, off_104058BC[0], 305, (const char *)0x1F8);
  return nullptr;
}

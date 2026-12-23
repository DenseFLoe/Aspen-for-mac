void *__cdecl sub_10023928(int a1, void *a2, int a3)
{
  int v3; // ebx
  int v4; // esi
  unsigned __int8 v5; // al
  signed int v6; // ecx
  int v7; // eax
  char Src[8572]; // [esp+8h] [ebp-4308h] BYREF
  char Str[8572]; // [esp+2184h] [ebp-218Ch] BYREF
  int v11; // [esp+4300h] [ebp-10h] BYREF
  int v12; // [esp+4304h] [ebp-Ch] BYREF
  int v13; // [esp+4308h] [ebp-8h] BYREF
  int v14; // [esp+430Ch] [ebp-4h]

  v12 = -1;
  v13 = -1;
  v11 = -1;
  v3 = 0;
  v4 = 0;
  v14 = 0;
  if ( a2 != nullptr && a1 != 0 )
  {
    v5 = sub_10023AA6(a1, &v12, &v13, &v11);
    if ( v5 != 0 )
    {
      while ( v4 < 8571 )
      {
        if ( v5 >= 0x20u )
        {
          if ( v5 > 0x7Eu )
            LOBYTE(v3) = (aMadhukar[v3] - v5 + 256) % 129 + 127;
          else
            v3 = (aMadhukar[v3] - v5 + 95) % 95 + 32;
        }
        else
        {
          LOBYTE(v3) = (aMadhukar[v3] - v5 + 31) % 31 + 1;
        }
        v6 = strlen("MADHUKAR");
        v7 = v14;
        Str[v4++] = v3;
        v14 = (v7 + 1) % v6;
        v5 = sub_10023AA6(a1, &v12, &v13, &v11);
        v3 = v14;
        if ( v5 == 0 )
          goto LABEL_11;
      }
    }
    else
    {
LABEL_11:
      Str[v4] = 0;
      if ( sub_1005DFA9(Str, Src, 8572) == 0 )
      {
        sub_100029F6(a2, Src, a3);
        return a2;
      }
    }
  }
  return nullptr;
}

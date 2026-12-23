int __cdecl sub_100B3C3A(int a1, int a2, int a3, char *Str, _DWORD *a5)
{
  size_t v5; // eax
  void *v6; // edi
  int v7; // esi
  int v8; // eax
  size_t v9; // eax
  const char *v10; // esi
  char *v11; // ebx
  size_t v12; // eax
  size_t Count; // [esp+14h] [ebp-14h] BYREF
  _DWORD Src[4]; // [esp+18h] [ebp-10h] BYREF

  Count = 0;
  if ( a1 == 0 || a5 == nullptr )
    return 3501;
  *a5 = 0;
  v5 = sub_100B5B89(1);
  v6 = sub_10014645(v5);
  if ( v6 != nullptr )
  {
    v8 = sub_100B5B89(1);
    if ( sub_100B5B5C(1, v6, v8) != 0 )
    {
      v7 = 3508;
    }
    else
    {
      sub_100B5C5B((int)v6, (void *)(a1 + 4), 4u);
      sub_100B5C5B((int)v6, (void *)(a1 + 8), 4u);
      sub_100B5C5B((int)v6, (void *)(a1 + 12), 4u);
      v9 = 0xA6F56B70;
      if ( a3 != 0 )
        v9 = 0xBA088041;
      Count = v9;
      sub_100B5C5B((int)v6, &Count, 4u);
      if ( a2 != 0 )
        Count ^= 0xB0405A03;
      else
        Count ^= 0x2BC94172u;
      sub_100B5C5B((int)v6, &Count, 4u);
      Count = 2036856763;
      sub_100B5C5B((int)v6, &Count, 4u);
      Src[0] = -1014464980;
      Src[1] = 148669274;
      Src[2] = -906539224;
      Src[3] = 552708620;
      sub_100B5C5B((int)v6, Src, 0x10u);
      if ( sub_100B5BB3((int)v6, Src, 16) != 0 )
      {
        v7 = 3508;
      }
      else
      {
        v10 = Str;
        if ( Str == nullptr || *Str == 0 )
          v10 = (const char *)&unk_102E2E50;
        Count = strlen(v10);
        Count += 32 + strlen(".cab");
        v11 = (char *)sub_10014645(Count + 2);
        if ( v11 != nullptr )
        {
          memset(v11, 0, Count + 2);
          strncpy(v11, v10, Count - 1);
          if ( v11[strlen(v10) - 1] != 92 )
            v11[strlen(v10)] = 92;
          v12 = strlen(v11);
          v7 = sub_1004D6B6((int)Src, 16, (int)&v11[v12], 24);
          if ( v7 != 0 )
          {
            free(v11);
          }
          else
          {
            strncat(v11, ".cab", Count);
            *a5 = v11;
          }
        }
        else
        {
          v7 = 3509;
        }
      }
    }
  }
  else
  {
    v7 = 3509;
  }
  free(v6);
  return v7;
}

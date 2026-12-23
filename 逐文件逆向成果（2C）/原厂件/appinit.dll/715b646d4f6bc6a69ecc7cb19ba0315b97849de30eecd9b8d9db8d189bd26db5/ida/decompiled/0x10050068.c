wchar_t *__cdecl sub_10050068(char *Source, char *Str)
{
  wchar_t *v2; // edi
  char Destination[1040]; // [esp+8h] [ebp-414h] BYREF
  int v5; // [esp+418h] [ebp-4h] BYREF

  v5 = 1040;
  sub_100149D8(2, off_10405DD4[0], 2002, "Entered ..");
  if ( Source == nullptr || Str == nullptr )
  {
    sub_100149D8(2, off_10405DD4[0], 2006, "Invalid usage file name");
    return nullptr;
  }
  memset(Destination, 0, sizeof(Destination));
  if ( sub_1001AA9C(Destination, &v5, 28) != 0 )
  {
    sub_100149D8(4, off_10405DD4[0], 2017, (const char *)0x144);
    return nullptr;
  }
  strcat(Destination, Source);
  v2 = sub_10019E86(Destination, Str);
  if ( v2 != nullptr && (strchr(Str, 119) != nullptr || strchr(Str, 97) != nullptr) && sub_1000F827(Destination) != 0 )
    sub_100149D8(4, off_10405DD4[0], 2040, (const char *)0x144);
  return v2;
}

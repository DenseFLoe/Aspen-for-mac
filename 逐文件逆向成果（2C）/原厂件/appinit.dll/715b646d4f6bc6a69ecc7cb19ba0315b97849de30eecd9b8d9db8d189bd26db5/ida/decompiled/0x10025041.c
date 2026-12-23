int __cdecl sub_10025041(char *Str1, char *Str, char *a3)
{
  size_t v3; // esi
  _BYTE v5[3]; // [esp+5h] [ebp-413h]
  char Destination[1040]; // [esp+8h] [ebp-410h] BYREF

  memset(Destination, 0, sizeof(Destination));
  v3 = strlen(Str);
  strncpy(Destination, Str, v3 - 3);
  *(_WORD *)&v5[v3] = 26484;
  v5[v3 + 2] = 122;
  sub_10050F4C(Str1, Str, a3, 0);
  sub_10015599(Destination);
  sub_10050EE6(Str1);
  return 0;
}

int __cdecl sub_1000C4BE(char *Str, int a2)
{
  size_t i; // ebx
  _BYTE *v3; // esi
  char v4; // cl
  char v6; // [esp+7h] [ebp-1h]

  v6 = byte_103ECD98;
  for ( i = 0; i < strlen(Str); *v3 = v4 )
  {
    v3 = (_BYTE *)(i + a2);
    v4 = v6 + ((16 * Str[i]) | ((unsigned __int8)Str[i] >> 4)) - byte_103ECD8C[i % dword_103ECD94];
    ++i;
  }
  return 0;
}

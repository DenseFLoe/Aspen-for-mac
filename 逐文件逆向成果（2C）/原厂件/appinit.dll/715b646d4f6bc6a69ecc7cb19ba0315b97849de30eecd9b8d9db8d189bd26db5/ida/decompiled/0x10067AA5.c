int __cdecl sub_10067AA5(char a1)
{
  int v1; // eax
  int v3; // [esp-4h] [ebp-4h]

  if ( (unsigned __int8)(a1 - 48) <= 9u )
  {
    v1 = a1 - 48;
    return (unsigned __int16)word_104089A8[v1];
  }
  if ( (unsigned __int8)(a1 - 65) <= 0x19u )
  {
    v1 = a1 - 55;
    return (unsigned __int16)word_104089A8[v1];
  }
  if ( (unsigned __int8)(a1 - 97) <= 0x19u )
  {
    v1 = a1 - 61;
    return (unsigned __int16)word_104089A8[v1];
  }
  if ( a1 == 44 )
  {
    v3 = 62;
LABEL_11:
    v1 = v3;
    return (unsigned __int16)word_104089A8[v1];
  }
  if ( a1 == 58 )
  {
    v3 = 63;
    goto LABEL_11;
  }
  return -1;
}

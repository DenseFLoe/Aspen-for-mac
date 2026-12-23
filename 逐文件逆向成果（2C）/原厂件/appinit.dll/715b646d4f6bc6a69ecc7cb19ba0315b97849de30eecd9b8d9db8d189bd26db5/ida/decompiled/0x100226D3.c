DWORD __cdecl sub_100226D3(char *Destination, DWORD pcbBuffer)
{
  char *v3; // eax
  char *v4; // ebx
  DWORD pcbBuffera; // [esp+18h] [ebp+8h]

  pcbBuffera = sub_10022621(Destination, pcbBuffer);
  v3 = (char *)sub_10014645(pcbBuffer + 1);
  v4 = v3;
  if ( v3 == nullptr )
    return -2;
  sub_10013612(Destination, v3, pcbBuffer + 1);
  strncpy(Destination, v4, pcbBuffer - 1);
  Destination[pcbBuffer - 1] = 0;
  free(v4);
  return pcbBuffera;
}

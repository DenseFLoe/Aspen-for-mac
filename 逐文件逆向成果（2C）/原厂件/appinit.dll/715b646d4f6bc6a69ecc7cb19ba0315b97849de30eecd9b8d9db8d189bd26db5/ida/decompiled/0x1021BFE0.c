int __cdecl sub_1021BFE0(int a1, int a2, unsigned int a3, char *Buf, size_t MaxCount)
{
  unsigned int *v6; // [esp+14h] [ebp-138h]
  int v7; // [esp+18h] [ebp-134h] BYREF
  char *i; // [esp+30h] [ebp-11Ch]
  unsigned __int8 *j; // [esp+34h] [ebp-118h]
  char v10; // [esp+3Fh] [ebp-10Dh]
  unsigned __int8 v11; // [esp+40h] [ebp-10Ch]
  char v12; // [esp+47h] [ebp-105h]
  _BYTE v13[256]; // [esp+48h] [ebp-104h] BYREF

  if ( MaxCount == 0 || a2 == 0 )
    return -1;
  memset(v13, 0, sizeof(v13));
  for ( i = Buf; i != &Buf[MaxCount]; ++i )
    v13[(unsigned __int8)*i] = 1;
  v12 = 1;
  v7 = a2 - 1;
  if ( a2 - 1 >= a3 )
    v6 = &a3;
  else
    v6 = (unsigned int *)&v7;
  for ( j = (unsigned __int8 *)(*v6 + a1); ; --j )
  {
    v11 = *j;
    v10 = v13[v11];
    if ( v10 != 0 )
      break;
    if ( j == (unsigned __int8 *)a1 )
      return -1;
  }
  return (int)&j[-a1];
}

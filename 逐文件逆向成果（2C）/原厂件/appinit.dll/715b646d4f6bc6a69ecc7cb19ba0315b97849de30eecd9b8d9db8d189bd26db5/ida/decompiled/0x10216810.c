bool sub_10216810()
{
  bool result; // al
  _DWORD v1[4]; // [esp+0h] [ebp-24h] BYREF
  char v2; // [esp+12h] [ebp-12h]
  char v3; // [esp+13h] [ebp-11h]
  _DWORD *v4; // [esp+14h] [ebp-10h]
  int v5; // [esp+20h] [ebp-4h]

  v4 = v1;
  v5 = 0;
  v3 = sub_1022E990();
  result = true;
  if ( v3 == 0 )
  {
    v2 = sub_1022E6B0(v1[0], v1[1]);
    if ( v2 == 0 )
      return false;
  }
  return result;
}

int __cdecl sub_10002CF6(wchar_t *String, _BYTE *a2, int Size)
{
  int v3; // esi
  signed int i; // ebp
  int v5; // eax
  _BYTE v7[4]; // [esp+Ch] [ebp-8h] BYREF
  signed int v8; // [esp+10h] [ebp-4h]

  v3 = 0;
  if ( String == nullptr || a2 == nullptr || Size < 1 )
    return -1;
  memset(a2, 0, Size);
  v8 = wcslen(String);
  for ( i = 0; i < v8; ++i )
  {
    v5 = sub_10002BD0(String[i], v7, 4);
    if ( v5 <= 0 )
    {
      if ( v5 != -2 )
        return -1;
      sub_10002A3F(a2, "?", Size);
      v3 = -1;
    }
    else
    {
      sub_10002A3F(a2, v7, Size);
    }
  }
  return v3;
}

int __cdecl sub_100BC1D0(int a1, signed int a2)
{
  int result; // eax
  unsigned int i; // eax
  BYTE *v4; // ecx
  BYTE v5; // dl
  DWORD v6; // [esp-4h] [ebp-118h]
  BYTE Data[268]; // [esp+4h] [ebp-110h] BYREF

  dwIndex = 1;
  result = sub_100BBB20(Data, 0);
  if ( result == 0 )
  {
    while ( sub_100BC0E0((LPCSTR)Data) != 0 )
    {
      v6 = dwIndex++;
      result = sub_100BBB20(Data, v6);
      if ( result != 0 )
        return result;
    }
    for ( i = 0; (int)i < a2; *v4 = v5 )
    {
      if ( i >= 6 )
        break;
      v4 = (BYTE *)(i + a1);
      v5 = Data[i++ + 260];
    }
    return 0;
  }
  return result;
}

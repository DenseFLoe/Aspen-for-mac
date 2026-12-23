DWORD __cdecl sub_10014346(LPCSTR lpDeviceName)
{
  DWORD result; // eax
  int OutBuffer; // [esp+8h] [ebp-1004h] BYREF
  __int16 v3; // [esp+Ch] [ebp-1000h]
  DWORD BytesReturned; // [esp+1008h] [ebp-4h] BYREF

  BytesReturned = 0;
  result = sub_10013DF1(lpDeviceName, 4, &OutBuffer, 0x1000u, &BytesReturned);
  if ( result == 0 )
  {
    if ( OutBuffer != 0 )
      return -1;
    result = sub_10013DF1(lpDeviceName, 1, &OutBuffer, 0x1000u, &BytesReturned);
    if ( result != 0 )
      return result;
    if ( BytesReturned != 6 )
    {
      return -1;
    }
    else
    {
      *((_DWORD *)lpDeviceName + 260) = OutBuffer;
      *((_WORD *)lpDeviceName + 522) = v3;
      return 0;
    }
  }
  return result;
}

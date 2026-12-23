DWORD __cdecl sub_100BC0E0(LPCSTR lpDeviceName)
{
  DWORD result; // eax
  __int16 v2; // ax
  char v3; // dl
  char v4; // cl
  DWORD BytesReturned; // [esp+4h] [ebp-1008h] BYREF
  int v6; // [esp+8h] [ebp-1004h] BYREF
  char v7; // [esp+Ch] [ebp-1000h]
  char v8; // [esp+Dh] [ebp-FFFh]

  BytesReturned = 0;
  result = sub_100BBBC0(lpDeviceName, 4, &v6, 0x1000u, &BytesReturned);
  if ( result == 0 )
  {
    if ( v6 != 0 )
      return -1;
    result = sub_100BBBC0(lpDeviceName, 1, &v6, 0x1000u, &BytesReturned);
    if ( result != 0 )
      return result;
    if ( BytesReturned != 6 )
    {
      return -1;
    }
    else
    {
      v2 = v6;
      v3 = HIBYTE(v6);
      *((_BYTE *)lpDeviceName + 262) = BYTE2(v6);
      v4 = v8;
      *((_BYTE *)lpDeviceName + 260) = v2;
      LOBYTE(v2) = v7;
      *((_BYTE *)lpDeviceName + 261) = HIBYTE(v2);
      *((_BYTE *)lpDeviceName + 264) = v2;
      *((_BYTE *)lpDeviceName + 263) = v3;
      *((_BYTE *)lpDeviceName + 265) = v4;
      return 0;
    }
  }
  return result;
}

int __cdecl sub_1000FB93(LPSTR lpMultiByteStr, int a2)
{
  WCHAR Buffer[260]; // [esp+4h] [ebp-208h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  if ( lpMultiByteStr == nullptr || a2 < 1 )
    return -1;
  GetTempPathW(0x104u, Buffer);
  WideCharToMultiByte(0xFDE9u, 0, Buffer, -1, lpMultiByteStr, 260, nullptr, nullptr);
  return 0;
}

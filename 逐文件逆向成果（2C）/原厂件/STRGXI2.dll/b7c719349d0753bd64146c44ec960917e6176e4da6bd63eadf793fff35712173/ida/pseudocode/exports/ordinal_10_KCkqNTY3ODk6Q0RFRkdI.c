/* KCkqNTY3ODk6Q0RFRkdI @ 0x101F7180 (RVA 0x1F7180); KCkqNTY3ODk6Q0RFRkdI; IDA Hex-Rays 9.5 */
char __cdecl KCkqNTY3ODk6Q0RFRkdI(int a1, _BYTE *a2)
{
  int v3; // [esp+4h] [ebp-8h] BYREF
  char v4; // [esp+Bh] [ebp-1h]

  v4 = 0;
  if ( ppv != nullptr && a1 != 0 && a2 != nullptr )
  {
    v3 = 0;
    if ( (*(int (__thiscall **)(LPVOID, LPVOID, int, int, int *))(*(_DWORD *)ppv + 20))(ppv, ppv, a1, 1, &v3) >= 0 )
    {
      *a2 = v3;
      return 1;
    }
  }
  return v4;
}

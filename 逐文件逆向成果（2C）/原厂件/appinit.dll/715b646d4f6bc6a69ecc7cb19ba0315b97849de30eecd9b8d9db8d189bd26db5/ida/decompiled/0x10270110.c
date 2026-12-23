HMODULE sub_10270110()
{
  HMODULE result; // eax
  CHAR LibFileName[4]; // [esp+0h] [ebp-18h] BYREF
  int v2; // [esp+4h] [ebp-14h]
  int v3; // [esp+8h] [ebp-10h]
  int v4; // [esp+Ch] [ebp-Ch]
  char v5; // [esp+10h] [ebp-8h]

  result = (HMODULE)dword_104D3EF4;
  if ( dword_104D3EF4 == 0 )
  {
    *(_DWORD *)LibFileName = -1436852709;
    v2 = -2088489676;
    v3 = -787452695;
    v4 = 10287091;
    v5 = -103;
    sub_1027BF70(LibFileName, 0, 0, 0);
    result = LoadLibraryExA(LibFileName, nullptr, 0);
    dword_104D3EF4 = (int)result;
  }
  return result;
}

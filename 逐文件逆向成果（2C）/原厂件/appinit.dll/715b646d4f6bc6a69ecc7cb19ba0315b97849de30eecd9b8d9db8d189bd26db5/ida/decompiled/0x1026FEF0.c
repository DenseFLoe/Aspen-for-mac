HMODULE sub_1026FEF0()
{
  HMODULE result; // eax
  CHAR LibFileName[4]; // [esp+0h] [ebp-10h] BYREF
  int v2; // [esp+4h] [ebp-Ch]
  int v3; // [esp+8h] [ebp-8h]

  result = (HMODULE)dword_104D3F0C;
  if ( dword_104D3F0C == 0 )
  {
    *(_DWORD *)LibFileName = -1637949981;
    v2 = 2089086833;
    v3 = -395350455;
    sub_1027BF70(LibFileName, 0, 0, 0);
    result = LoadLibraryExA(LibFileName, nullptr, 0);
    dword_104D3F0C = (int)result;
  }
  return result;
}

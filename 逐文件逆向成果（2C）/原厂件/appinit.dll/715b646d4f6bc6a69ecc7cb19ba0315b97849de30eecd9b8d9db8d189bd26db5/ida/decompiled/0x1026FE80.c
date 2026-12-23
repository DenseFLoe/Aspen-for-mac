HMODULE sub_1026FE80()
{
  HMODULE result; // eax
  CHAR LibFileName[4]; // [esp+0h] [ebp-14h] BYREF
  int v2; // [esp+4h] [ebp-10h]
  int v3; // [esp+8h] [ebp-Ch]
  int v4; // [esp+Ch] [ebp-8h]

  result = (HMODULE)dword_104D3EF0;
  if ( dword_104D3EF0 == 0 )
  {
    *(_DWORD *)LibFileName = -1973761564;
    v2 = -1253692085;
    v3 = 1686414619;
    v4 = -572943692;
    sub_1027BF70(LibFileName, 0, 0, 0);
    result = LoadLibraryExA(LibFileName, nullptr, 0);
    dword_104D3EF0 = (int)result;
  }
  return result;
}

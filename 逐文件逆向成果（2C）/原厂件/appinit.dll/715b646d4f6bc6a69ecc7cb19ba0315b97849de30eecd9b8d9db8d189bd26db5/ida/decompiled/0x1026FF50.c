HMODULE sub_1026FF50()
{
  HMODULE result; // eax
  CHAR LibFileName[4]; // [esp+0h] [ebp-14h] BYREF
  int v2; // [esp+4h] [ebp-10h]
  int v3; // [esp+8h] [ebp-Ch]
  __int16 v4; // [esp+Ch] [ebp-8h]

  result = (HMODULE)dword_104D3F18;
  if ( dword_104D3F18 == 0 )
  {
    *(_DWORD *)LibFileName = -463674377;
    v2 = -393990868;
    v3 = 2084990126;
    v4 = 18734;
    sub_1027BF70(LibFileName, 0, 0, 0);
    result = LoadLibraryExA(LibFileName, nullptr, 0);
    dword_104D3F18 = (int)result;
  }
  return result;
}

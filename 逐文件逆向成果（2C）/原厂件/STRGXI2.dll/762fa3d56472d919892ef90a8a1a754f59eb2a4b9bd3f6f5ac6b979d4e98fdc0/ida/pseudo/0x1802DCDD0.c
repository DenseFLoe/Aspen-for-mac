HMODULE __fastcall sub_1802DCDD0(unsigned int a1, WORD a2)
{
  unsigned int v3; // [rsp+20h] [rbp-28h]
  HMODULE hModule; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-18h]
  HRSRC Resource; // [rsp+38h] [rbp-10h]

  hModule = (HMODULE)sub_1803434CC(&unk_18054F090, 0);
  v3 = 1;
  while ( hModule != nullptr )
  {
    Resource = FindResourceExW(hModule, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a1 >> 4) + 1), a2);
    if ( Resource != nullptr )
      v5 = sub_1802EA7F0(hModule, Resource, a1);
    else
      v5 = 0;
    if ( v5 != 0 )
      return hModule;
    hModule = (HMODULE)sub_1803434CC(&unk_18054F090, v3++);
  }
  return nullptr;
}

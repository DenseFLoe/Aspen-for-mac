__int64 __fastcall sub_1801B2E50(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v5; // esi
  size_t v6; // rdx
  char ArgList; // [rsp+20h] [rbp-28h]
  char ArgLista; // [rsp+20h] [rbp-28h]
  size_t v9[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+60h] [rbp+18h] BYREF
  FILE *Stream; // [rsp+68h] [rbp+20h] BYREF

  result = sub_1801ED5F0(a2, &v10);
  if ( (_DWORD)result == 0 )
  {
    v5 = sub_1801EC620(v10);
    result = sub_1801ED590(a2, &Stream);
    if ( (_DWORD)result == 0 )
    {
      if ( ftell(Stream) == -1 )
      {
        sub_1801EBB00(v5, (int)&off_1804DED60, 817, 2, ArgList);
        return 817;
      }
      else
      {
        v6 = -1;
        do
          ++v6;
        while ( *(_BYTE *)(a1 + v6) != 0 );
        if ( (unsigned int)sub_1801B27A0(a1, v6, 1u, a2, v9) != 0 )
        {
          sub_1801EBB00(v5, (int)&off_1804DED60, 818, 2, ArgLista);
          return 818;
        }
        else
        {
          return sub_1801ED710(a2, Stream);
        }
      }
    }
  }
  return result;
}

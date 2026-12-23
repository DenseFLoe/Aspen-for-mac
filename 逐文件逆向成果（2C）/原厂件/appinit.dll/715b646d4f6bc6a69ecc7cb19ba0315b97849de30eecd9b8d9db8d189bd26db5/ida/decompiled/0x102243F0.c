int __cdecl sub_102243F0(DWORD nNumberOfBytesToWrite, LPCVOID lpBuffer, size_t nNumberOfBytesToRead, LPVOID a4)
{
  _DWORD v5[6]; // [esp-18h] [ebp-28h] BYREF
  _DWORD *v6; // [esp+0h] [ebp-10h]
  _DWORD *v7; // [esp+4h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-8h]
  int v9; // [esp+Ch] [ebp-4h]

  v7 = v5;
  sub_101F83B0(v5, "SLMLog: Entering KeyTalk().");
  sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
  v8 = 5;
  if ( dword_104100D4 != 0 )
    v9 = 1;
  else
    v9 = (unsigned __int8)sub_102244C0(v6, v7);
  if ( v9 != 0 )
  {
    v8 = sub_10223E10(nNumberOfBytesToWrite, lpBuffer, nNumberOfBytesToRead, a4);
    if ( dword_104100D4 == 0 )
      sub_10223360();
  }
  v6 = v5;
  sub_101F83B0(v5, "SLMLog: Exiting KeyTalk().");
  sub_10217C80(v5[0], v5[1], v5[2], v5[3], v5[4]);
  return v8;
}

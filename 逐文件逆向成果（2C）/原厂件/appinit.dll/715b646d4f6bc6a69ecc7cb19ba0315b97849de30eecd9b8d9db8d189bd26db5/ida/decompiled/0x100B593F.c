int __cdecl sub_100B593F(int a1)
{
  int v1; // ebx
  int v2; // esi
  int v3; // edi
  BOOL v4; // eax
  int v5; // ebp
  _DWORD *v6; // eax
  int result; // eax
  _DWORD *v8; // [esp+10h] [ebp-4h]

  v1 = dword_10539D80;
  v2 = 0;
  v3 = 0;
  v4 = sub_100224D0(dword_10539D80);
  v5 = 3525;
  while ( !v4 )
  {
    v6 = (_DWORD *)sub_10022532(v1);
    v8 = v6;
    if ( v6 != nullptr )
    {
      if ( *v6 != a1 )
        v2 = 3511;
      if ( v6[1] != 0 )
      {
        memset(&byte_1053A070, 0, 0x200u);
        if ( dword_104F4418 != nullptr )
          v2 = dword_104F4418(a1, v8 + 2, 40, &byte_1053A070);
        else
          v2 = 3525;
        if ( v2 == 0 )
          v3 = 1;
        sub_100149D8(2, off_1040A90C, 386, "VLMcpdDeleteRecord returned with code %d ", v2);
      }
    }
    v1 = sub_100225FE(v1);
    v4 = sub_100224D0(v1);
  }
  if ( dword_104F4418 != nullptr )
    v5 = dword_104F4418(0, 0, 0, &byte_1053A070);
  if ( v3 == 1 )
    return 3665;
  result = v2;
  if ( v5 == 0 )
    return 3665;
  return result;
}

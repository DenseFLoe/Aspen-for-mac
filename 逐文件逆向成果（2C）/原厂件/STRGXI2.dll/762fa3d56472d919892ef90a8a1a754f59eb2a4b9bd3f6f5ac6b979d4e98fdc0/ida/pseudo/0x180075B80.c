__int64 __fastcall sub_180075B80(__int64 a1, unsigned int a2)
{
  void *v5; // rax
  _QWORD *v6; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 == 0 )
    return 4294967294LL;
  *(_DWORD *)(qword_18056F5A0[a2] + 8LL) = 1;
  *(_DWORD *)(a1 + 8) = sub_18005DAB0(a2);
  *(_DWORD *)(a1 + 12) = 0;
  if ( (unsigned int)sub_180062810(a2, &v7) == 0 )
    *(_DWORD *)(a1 + 24) = v7;
  *(_QWORD *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( (unsigned int)sub_1800627E0(a2) != 0 && (unsigned int)sub_18005DDD0(a2) != 0 )
  {
    v5 = sub_180025470(0x58u);
    *(_QWORD *)(a1 + 104) = v5;
    if ( v5 == nullptr )
      return 4294967294LL;
    memset(v5, 0, 0x58u);
    *(_QWORD *)(*(_QWORD *)(a1 + 104) + 80LL) = sub_180025470(0x70u);
    v6 = *(_QWORD **)(a1 + 104);
    if ( v6[10] == 0 )
    {
      free(v6);
      return 4294967294LL;
    }
    sub_18002F740((void *)(a1 + 36), aDefaultrnbotea, 64);
    memset(*(void **)(*(_QWORD *)(a1 + 104) + 80LL), 0, 0x70u);
    return 0;
  }
  else
  {
    *(_QWORD *)(a1 + 104) = 0;
    sub_18002F740((void *)(a1 + 36), aDefaultgrp, 64);
    return 0;
  }
}

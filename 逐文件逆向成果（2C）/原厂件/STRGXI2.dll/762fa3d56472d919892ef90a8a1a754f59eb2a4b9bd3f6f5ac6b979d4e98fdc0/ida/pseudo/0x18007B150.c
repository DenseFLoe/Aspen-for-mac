__int64 __fastcall sub_18007B150(__int64 a1, int a2)
{
  __int64 result; // rax
  _DWORD *v5; // rcx
  _BYTE v6[136]; // [rsp+20h] [rbp-88h] BYREF
  _DWORD *v7; // [rsp+C0h] [rbp+18h] BYREF

  if ( qword_18051BFE8 == 0 )
    return 0xFFFFFFFFLL;
  if ( (unsigned int)sub_1800D09D0(v6, 0, qword_18051BFE8) != 0 )
  {
    sub_180025630(4u, off_18049E198[0], 888, (const char *)0x2B);
    return 4294967294LL;
  }
  else
  {
    while ( 1 )
    {
      result = sub_1800D0BF0(v6, 0, qword_18051BFE8, &v7);
      if ( (_DWORD)result != 0 )
        break;
      v5 = v7;
      if ( *v7 == a2 )
      {
        *(_DWORD *)(a1 + 4) = v7[1];
        *(_QWORD *)(a1 + 8) = *((_QWORD *)v5 + 1);
        *(_QWORD *)(a1 + 16) = *((_QWORD *)v5 + 2);
        *(_QWORD *)(a1 + 24) = *((_QWORD *)v5 + 3);
        *(_DWORD *)(a1 + 32) = v5[8];
        *(_DWORD *)(a1 + 36) = v5[9];
        *(_DWORD *)(a1 + 40) = v5[10];
        return 0;
      }
      if ( (unsigned int)sub_1800D0A10(v6, 0, qword_18051BFE8) != 0 )
        return 1;
    }
  }
  return result;
}

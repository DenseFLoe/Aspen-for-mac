__int64 __fastcall sub_180116830(_DWORD **a1)
{
  int *v2; // rcx
  unsigned int v3; // edx
  const char **v4; // rdi
  int *v6; // rcx
  int v7; // eax
  const char **v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = nullptr;
  if ( a1 == nullptr )
    return 3501;
  v2 = *a1;
  if ( v2 == nullptr
    || a1[6] != nullptr
    || *((_DWORD *)a1 + 14) != 0
    || *((_DWORD *)a1 + 15) != 0
    || *((_DWORD *)a1 + 16) != 0
    || *((_DWORD *)a1 + 17) != 0
    || *((_DWORD *)a1 + 18) != 0 )
  {
    return 3501;
  }
  v3 = sub_1801166A0(v2, &v8);
  if ( v3 != 0 )
    return v3;
  v4 = v8;
  if ( v8 == nullptr || *v8 == nullptr )
    return 3501;
  if ( (unsigned int)sub_18002C7D0((HANDLE *)a1 + 6, *v8, 0x5208u) != 0 )
  {
    sub_180025630(4u, off_1804AE620, 571, (const char *)0x5C);
    return 3522;
  }
  else
  {
    v6 = *a1;
    *((_DWORD *)a1 + 14) = **a1;
    *((_DWORD *)a1 + 15) = v6[1];
    *((_DWORD *)a1 + 16) = v6[2];
    v7 = v6[3];
    a1[10] = v4;
    *((_DWORD *)a1 + 17) = v7;
    *((_DWORD *)a1 + 18) = -1;
    return 0;
  }
}

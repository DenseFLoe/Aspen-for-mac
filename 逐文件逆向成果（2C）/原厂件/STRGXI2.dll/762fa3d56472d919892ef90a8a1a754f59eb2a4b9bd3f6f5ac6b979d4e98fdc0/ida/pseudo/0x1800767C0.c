__int64 __fastcall sub_1800767C0(int a1, int a2, unsigned int a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rbp
  __int64 **v10; // rdi
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // eax

  v4 = 0;
  v5 = a2;
  *a4 = 0;
  if ( a2 > 256 )
    return 0xFFFFFFFFLL;
  v10 = (__int64 **)&qword_18056F5A0[a1];
  if ( *v10 != nullptr || (*v10 = (__int64 *)sub_180073E80(a1), (int)sub_180075700(a1) >= 0) )
  {
    v11 = **v10;
    v12 = *(_DWORD *)(112 * v5 + v11 + 24);
    if ( v12 == -1 )
    {
      return 0;
    }
    else
    {
      v13 = v12 - *(_DWORD *)(112 * v5 + v11 + 28);
      *a4 = v13;
      LOBYTE(v4) = v13 < a3;
      return v4;
    }
  }
  else
  {
    sub_180025630(4u, off_18049DA50[0], 3333, (const char *)0x12);
    return 0xFFFFFFFFLL;
  }
}

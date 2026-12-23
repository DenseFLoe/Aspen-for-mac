int __cdecl sub_100A9CAF(int a1, int a2)
{
  int v2; // edi
  DWORD CurrentProcessId; // eax
  DWORD CurrentThreadId; // eax
  DWORD TickCount; // eax
  int i; // ecx
  int v8; // eax
  int j; // ecx
  int k; // ecx
  int m; // ecx
  char Src[12]; // [esp+10h] [ebp-20h] BYREF
  char v13[8]; // [esp+1Ch] [ebp-14h] BYREF
  _BYTE v14[12]; // [esp+24h] [ebp-Ch] BYREF

  v2 = 0;
  if ( a1 != 0 && a2 >= 0 )
  {
    if ( a2 == 0 )
      return 0;
    CurrentProcessId = GetCurrentProcessId();
    sprintf_s(Src, 0xCu, "%08lx", CurrentProcessId);
    memmove(v13, Src, 8u);
    CurrentThreadId = GetCurrentThreadId();
    sprintf_s(Src, 0xCu, "%08lx", CurrentThreadId);
    memmove(v14, Src, 8u);
    if ( sub_100304F2(v13, 0x10u, (int)v13, 18) == 0 )
    {
      while ( 1 )
      {
        if ( v2 % 16 == 0 )
        {
          TickCount = GetTickCount();
          sprintf_s(Src, 0xCu, "%08lx", TickCount);
          for ( i = 0; i < 8; ++i )
            v13[i] += Src[i];
          v8 = j_unknown_libname_169(0);
          sprintf_s(Src, 0xCu, "%08lx", v8);
          for ( j = 0; j < 8; ++j )
            v14[j] += Src[j];
          for ( k = 0; k < 16; ++k )
            v13[k] ^= byte_1053662C[k];
          if ( sub_100304F2(v13, 0x10u, (int)v13, 18) != 0 )
            break;
        }
        for ( m = 0; v2 < a2 && m < 16; ++m )
        {
          *(_BYTE *)(v2 + a1) = v13[m];
          ++v2;
        }
        memmove(byte_1053662C, v13, 0x12u);
        if ( v2 >= a2 )
          return 0;
      }
    }
  }
  return -2;
}

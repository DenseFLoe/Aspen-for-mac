int __cdecl sub_100359AA(int (__cdecl **a1)(int))
{
  int result; // eax

  result = (*a1)(168);
  if ( result != 0 )
  {
    *(_DWORD *)(result + 100) = a1;
    *(_DWORD *)(result + 80) = 0;
    *(_DWORD *)(result + 84) = 0;
    *(_DWORD *)(result + 96) = 0;
    *(_DWORD *)(result + 92) = 0;
    *(_DWORD *)(result + 88) = 0;
    *(_DWORD *)(result + 124) = a1;
    *(_DWORD *)(result + 104) = 0;
    *(_DWORD *)(result + 108) = 0;
    *(_DWORD *)(result + 120) = 0;
    *(_DWORD *)(result + 116) = 0;
    *(_DWORD *)(result + 112) = 0;
    *(_DWORD *)(result + 16) = a1;
    *(_BYTE *)(result + 4) = 0;
    *(_DWORD *)(result + 8) = 0;
    *(_DWORD *)(result + 12) = 0;
    *(_DWORD *)result = 0;
    *(_DWORD *)(result + 36) = a1;
    *(_BYTE *)(result + 24) = 0;
    *(_DWORD *)(result + 28) = 0;
    *(_DWORD *)(result + 32) = 0;
    *(_DWORD *)(result + 20) = 0;
    *(_DWORD *)(result + 56) = a1;
    *(_BYTE *)(result + 44) = 0;
    *(_DWORD *)(result + 48) = 0;
    *(_DWORD *)(result + 52) = 0;
    *(_DWORD *)(result + 40) = 0;
    *(_DWORD *)(result + 76) = a1;
    *(_BYTE *)(result + 64) = 0;
    *(_DWORD *)(result + 68) = 0;
    *(_DWORD *)(result + 72) = 0;
    *(_DWORD *)(result + 60) = 0;
    *(_DWORD *)(result + 132) = 0;
    *(_DWORD *)(result + 136) = 0;
    *(_BYTE *)(result + 140) = 0;
    *(_DWORD *)(result + 164) = 0;
    *(_DWORD *)(result + 144) = 0;
    *(_DWORD *)(result + 160) = 0;
    *(_DWORD *)(result + 152) = 0;
    *(_DWORD *)(result + 156) = 0;
    *(_DWORD *)(result + 148) = 0;
    *(_WORD *)(result + 128) = 1;
    *(_BYTE *)(result + 130) = 0;
  }
  return result;
}

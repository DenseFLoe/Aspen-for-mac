__int16 __stdcall sub_1009B9D0(int a1, unsigned __int16 a2, void *a3, _DWORD *a4)
{
  unsigned int v5; // eax
  unsigned int v6; // [esp+8h] [ebp-4h] BYREF

  v6 = 0;
  if ( a1 == 0 || a2 == 0 )
    return 16;
  if ( a2 > 0x38u )
    return 20;
  if ( a3 != nullptr )
    memmove(a3, (const void *)(a1 + 32), a2);
  if ( a4 != nullptr )
  {
    if ( a2 < 4u )
    {
      memmove(&v6, (const void *)(a1 + 32), a2);
      v5 = v6;
    }
    else
    {
      v5 = *(_DWORD *)(a1 + 32);
      v6 = v5;
    }
    *a4 = ((unsigned __int16)v6 << 16) + HIWORD(v5);
  }
  return *(_WORD *)(a1 + 8);
}

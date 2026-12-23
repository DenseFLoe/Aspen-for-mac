__int16 __stdcall sub_100F3FB0(int *a1, char a2)
{
  int v2; // eax
  _BYTE v4[16]; // [esp+10h] [ebp-14h] BYREF

  qmemcpy(v4, "\\\\.\\RNBODRV", 11);
  v4[11] = a2 + 48;
  v4[12] = 0;
  v2 = ((int (__stdcall *)(_BYTE *, int, int, _DWORD, int, int, _DWORD))loc_100F34D0)(v4, -1073741824, 3, 0, 3, 128, 0);
  *a1 = v2;
  if ( v2 != -1 )
    return 512;
  if ( (unsigned int)(((int (*)(void))loc_100F3D90)() - 2) <= 1 )
    return 524;
  if ( *a1 != -1 )
    ((void (__stdcall *)(int))loc_100F3950)(*a1);
  return 523;
}

int sub_1026F8D0()
{
  int (__stdcall *v0)(int, char *, int); // esi
  int (__stdcall *v1)(char *); // ebx
  int (__stdcall *v2)(int, char *, int *); // edi
  int result; // eax
  int v4; // eax
  bool v5; // zf
  unsigned int v6; // eax
  int v7; // eax
  int v8; // [esp+0h] [ebp-111Ch]
  int (__stdcall *v9)(_DWORD *, char *, int); // [esp+Ch] [ebp-1110h]
  int v10; // [esp+10h] [ebp-110Ch] BYREF
  char Destination[4096]; // [esp+14h] [ebp-1108h] BYREF
  char v12[200]; // [esp+1014h] [ebp-108h] BYREF
  _DWORD v13[3]; // [esp+10DCh] [ebp-40h] BYREF
  _WORD v14[2]; // [esp+10E8h] [ebp-34h] BYREF
  char v15[4]; // [esp+10ECh] [ebp-30h] BYREF
  int v16; // [esp+10F0h] [ebp-2Ch]
  int v17; // [esp+10F4h] [ebp-28h]
  __int16 v18; // [esp+10F8h] [ebp-24h]
  int v19; // [esp+10FCh] [ebp-20h] BYREF
  __int16 v20; // [esp+1100h] [ebp-1Ch]
  char Source[4]; // [esp+1104h] [ebp-18h] BYREF
  int v22; // [esp+1108h] [ebp-14h]
  int v23; // [esp+110Ch] [ebp-10h]
  int v24; // [esp+1110h] [ebp-Ch]
  char v25; // [esp+1114h] [ebp-8h]

  v0 = (int (__stdcall *)(int, char *, int))sub_10272E20();
  v1 = (int (__stdcall *)(char *))sub_102728C0();
  v2 = (int (__stdcall *)(int, char *, int *))sub_102731C0();
  result = sub_10272520();
  v9 = (int (__stdcall *)(_DWORD *, char *, int))result;
  v19 = -464198711;
  v20 = -4190;
  *(_DWORD *)Source = -1436852709;
  v22 = 1921264936;
  v23 = 454061263;
  v24 = 1682831333;
  v25 = -122;
  v13[0] = 459086758;
  v13[1] = 438824756;
  v13[2] = 94112535;
  qmemcpy(v14, "Er'", 3);
  *(_DWORD *)v15 = -463674377;
  v16 = 1179460563;
  v17 = 1682327793;
  v18 = -17637;
  v10 = 0;
  if ( v0 == nullptr || v1 == nullptr || v2 == nullptr || result == 0 )
    return result;
  sub_1027BF70(&v19, 0, 0, 0);
  sub_1027BF70(Source, 0, 0, 0);
  memset(Destination, 0, sizeof(Destination));
  v4 = v0(0, Destination, 4096);
  if ( v4 == 0 )
    goto LABEL_15;
  result = v4 - 1;
  if ( Destination[result] == 92 )
  {
LABEL_9:
    v5 = result == 0;
  }
  else
  {
    while ( 1 )
    {
      v5 = result == 0;
      if ( result <= 0 )
        break;
      if ( Destination[--result] == 92 )
        goto LABEL_9;
    }
  }
  if ( !v5 )
  {
    v6 = result + 1;
    if ( v6 >= 0x1000 )
      __report_rangecheckfailure(v8);
    Destination[v6] = 0;
    sub_1027AB90(Destination, 0x1000u, Source);
    if ( v1(Destination) != -1 && GetLastError() != 2 )
      dword_104D3ED8 += 2;
LABEL_15:
    if ( v2(2, Source, &v10) != 0
      && (memset(Destination, 0, sizeof(Destination)), v0(v10, Destination, 4096) != 0)
      && (sub_1027BF70(v13, 0, 0, 0), memset(v12, 0, sizeof(v12)), v9(v13, v12, 200) != 0)
      && (sub_1027BF70(v15, 0, 0, 0), sub_1027AB90(v12, 0xC8u, v15), sub_1027B0A0(Destination, v12) == 0) )
    {
      v7 = dword_104D3ED8;
      if ( dword_104D3ED8 < 2 )
      {
        v7 = dword_104D3ED8 + 2;
        dword_104D3ED8 += 2;
      }
    }
    else
    {
      v7 = dword_104D3ED8;
    }
    result = sub_1027A650(v7, &xmmword_104D3EA8, 16);
    ++word_104D3ED0;
    dword_104D3ED4 = 1;
  }
  return result;
}

__int64 __fastcall sub_180217320(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rax
  __int64 v4; // rcx
  _DWORD *v5; // rax
  __int64 i; // rcx
  __int64 v7; // rax
  __int64 j; // rcx
  __int64 v9; // r8
  int v10; // edx
  int v11; // eax

  *(_QWORD *)(a2 + 8) = 2;
  *(_DWORD *)(a2 + 4) = 1;
  v3 = (_DWORD *)(a2 + 64);
  v4 = 11;
  *(_DWORD *)a2 = 0;
  *(_DWORD *)(a2 + 4760) = 0;
  *(_DWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 136) = 0;
  *(_DWORD *)(a2 + 144) = 0;
  do
  {
    *(v3 - 11) = 0;
    *v3++ = 0;
    --v4;
  }
  while ( v4 != 0 );
  *(_QWORD *)(a2 + 1204) = 0;
  *(_WORD *)(a2 + 1212) = 0;
  *(_BYTE *)(a2 + 1214) = 0;
  *(_QWORD *)(a2 + 1391) = 0;
  *(_WORD *)(a2 + 1399) = 0;
  *(_BYTE *)(a2 + 1401) = 0;
  *(_DWORD *)(a2 + 4708) = 0;
  *(_QWORD *)(a2 + 4716) = 0;
  memset((void *)(a2 + 148), 0, 0x201u);
  memset((void *)(a2 + 2591), 0, 0x845u);
  memset((void *)(a2 + 661), 0, 0x201u);
  strncpy((char *)(a2 + 661), &byte_18056042C, 0x200u);
  memset((void *)(a2 + 2472), 0, 0x77u);
  v5 = (_DWORD *)(a2 + 108);
  for ( i = 7; i != 0; --i )
  {
    v5[463] = 2097150;
    *v5++ = 0;
  }
  memset((void *)(a2 + 1584), 0, 0x77u);
  memset((void *)(a2 + 1992), 0, 0x1C7u);
  *(_DWORD *)(a2 + 1200) = 1;
  v7 = a2 + 1704;
  for ( j = 3; j != 0; --j )
  {
    *(_QWORD *)v7 = 0x1FFFFE001FFFFELL;
    *(_QWORD *)(v7 + 8) = 0x1FFFFE001FFFFELL;
    *(_QWORD *)(v7 + 16) = 0x1FFFFE001FFFFELL;
    v7 += 64;
    *(_QWORD *)(v7 - 40) = 0x1FFFFE001FFFFELL;
    *(_QWORD *)(v7 - 32) = 0x1FFFFE001FFFFELL;
    *(_QWORD *)(v7 - 24) = 0x1FFFFE001FFFFELL;
    *(_QWORD *)(v7 - 16) = 0x1FFFFE001FFFFELL;
    *(_QWORD *)(v7 - 8) = 0x1FFFFE001FFFFELL;
  }
  *(_QWORD *)v7 = 0x1FFFFE001FFFFELL;
  *(_QWORD *)(v7 + 8) = 0x1FFFFE001FFFFELL;
  *(_QWORD *)(v7 + 16) = 0x1FFFFE001FFFFELL;
  *(_QWORD *)(v7 + 24) = 0x1FFFFE001FFFFELL;
  *(_QWORD *)(v7 + 32) = 0x1FFFFE001FFFFELL;
  *(_QWORD *)(v7 + 40) = 0x1FFFFE001FFFFELL;
  *(_QWORD *)(v7 + 48) = 0x1FFFFE001FFFFELL;
  *(_DWORD *)(v7 + 56) = 2097150;
  v9 = *(int *)(a2 + 4756);
  *(_DWORD *)(a2 + 1956) = 2097150;
  *(_DWORD *)(a2 + 2448) = 2097150;
  *(_DWORD *)(a2 + 1988) = 0;
  *(_DWORD *)(a2 + 2456) = 5;
  *(_DWORD *)(a2 + 2464) = 0;
  *(_QWORD *)(a2 + 1176) = 1;
  v10 = 2006;
  if ( (unsigned int)v9 > 0xB )
  {
LABEL_17:
    v11 = 2006;
  }
  else
  {
    switch ( v9 )
    {
      case 0LL:
      case 1LL:
        v11 = 1993;
        break;
      case 2LL:
        v11 = 1994;
        break;
      case 3LL:
        v11 = 1995;
        break;
      case 4LL:
        v11 = 1996;
        break;
      case 5LL:
      case 6LL:
        v11 = 1998;
        break;
      case 7LL:
        v11 = 1999;
        break;
      case 8LL:
        v11 = 2003;
        break;
      case 9LL:
      case 10LL:
        v11 = 2004;
        break;
      case 11LL:
        goto LABEL_17;
    }
  }
  *(_DWORD *)(a2 + 1184) = v11;
  *(_QWORD *)(a2 + 1188) = 1;
  if ( (unsigned int)v9 <= 0xB )
  {
    switch ( v9 )
    {
      case 0LL:
      case 1LL:
        v10 = 1993;
        break;
      case 2LL:
        v10 = 1994;
        break;
      case 3LL:
        v10 = 1995;
        break;
      case 4LL:
        v10 = 1996;
        break;
      case 5LL:
      case 6LL:
        v10 = 1998;
        break;
      case 7LL:
        v10 = 1999;
        break;
      case 8LL:
        v10 = 2003;
        break;
      case 9LL:
      case 10LL:
        v10 = 2004;
        break;
      case 11LL:
        break;
    }
  }
  *(_DWORD *)(a2 + 1196) = v10;
  *(_DWORD *)(a2 + 4764) = 0;
  *(_DWORD *)(a2 + 1580) = 0;
  *(_DWORD *)(a2 + 2468) = 0;
  *(_DWORD *)(a2 + 2452) = 0;
  *(_DWORD *)(a2 + 2460) = 0;
  *(_DWORD *)(a2 + 4712) = 0;
  *(_QWORD *)(a2 + 4728) = 0;
  *(_DWORD *)(a2 + 4724) = 0;
  *(_QWORD *)(a2 + 4744) = 0;
  *(_QWORD *)(a2 + 4736) = 0;
  *(_QWORD *)(a2 + 4768) = 1;
  *(_QWORD *)(a2 + 4776) = 0;
  *(_QWORD *)(a2 + 4784) = 0;
  *(_QWORD *)(a2 + 4792) = 0;
  *(_DWORD *)(a2 + 4800) = 0;
  *(_DWORD *)(a2 + 4804) = 2;
  *(_QWORD *)(a2 + 4808) = 10;
  *(_DWORD *)(a2 + 4816) = 0;
  *(_QWORD *)(a2 + 4820) = 4;
  *(_QWORD *)(a2 + 4828) = 1;
  *(_DWORD *)(a2 + 4836) = 0;
  memset((void *)(a2 + 4840), 0, 0x18Cu);
  *(_DWORD *)(a2 + 5236) = 0;
  *(_QWORD *)(a2 + 5244) = -1;
  *(_QWORD *)(a2 + 5252) = -1;
  *(_QWORD *)(a2 + 5260) = 0;
  *(_QWORD *)(a2 + 5268) = 0;
  *(_QWORD *)(a2 + 5276) = 0;
  *(_QWORD *)(a2 + 5284) = 0;
  *(_QWORD *)(a2 + 5292) = 0;
  *(_DWORD *)(a2 + 5300) = 0;
  *(_WORD *)(a2 + 5304) = 0;
  *(_QWORD *)(a2 + 5316) = 0;
  *(_BYTE *)(a2 + 5324) = 0;
  strncpy((char *)(a2 + 5260), &byte_18056042D, 0x2Du);
  strncpy((char *)(a2 + 5316), &byte_18056042E, 8u);
  *(_QWORD *)(a2 + 5308) = 0;
  *(_QWORD *)(a2 + 5328) = 0;
  memset((void *)(a2 + 5336), 0, 0x400u);
  *(_QWORD *)(a2 + 6360) = 0;
  *(_QWORD *)(a2 + 6368) = 0;
  return 0;
}

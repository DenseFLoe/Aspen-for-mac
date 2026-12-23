__int64 __fastcall sub_18016B490(__int64 a1, __int64 a2)
{
  _DWORD *v5; // rcx

  if ( a1 == 0 || a2 == 0 )
    return 11;
  v5 = (_DWORD *)(a1 + 4);
  *(v5 - 1) = *(_DWORD *)a2;
  sub_180154A30(v5, (_BYTE *)(a2 + 4), 64);
  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a2 + 68);
  sub_180154A30((void *)(a1 + 72), (_BYTE *)(a2 + 72), 64);
  sub_180154A30((void *)(a1 + 136), (_BYTE *)(a2 + 136), 64);
  *(_DWORD *)(a1 + 200) = *(_DWORD *)(a2 + 200);
  sub_180154A30((void *)(a1 + 373), (_BYTE *)(a2 + 373), 64);
  *(_DWORD *)(a1 + 204) = *(_DWORD *)(a2 + 204);
  sub_180154A30((void *)(a1 + 208), (_BYTE *)(a2 + 208), 64);
  *(_DWORD *)(a1 + 272) = *(_DWORD *)(a2 + 272);
  sub_180154A30((void *)(a1 + 280), (_BYTE *)(a2 + 280), 25);
  *(_QWORD *)(a1 + 305) = *(_QWORD *)(a2 + 305);
  *(_QWORD *)(a1 + 313) = *(_QWORD *)(a2 + 313);
  *(_QWORD *)(a1 + 321) = *(_QWORD *)(a2 + 321);
  *(_QWORD *)(a1 + 329) = *(_QWORD *)(a2 + 329);
  *(_QWORD *)(a1 + 337) = *(_QWORD *)(a2 + 337);
  *(_QWORD *)(a1 + 345) = *(_QWORD *)(a2 + 345);
  *(_QWORD *)(a1 + 353) = *(_QWORD *)(a2 + 353);
  *(_QWORD *)(a1 + 361) = *(_QWORD *)(a2 + 361);
  *(_DWORD *)(a1 + 369) = *(_DWORD *)(a2 + 369);
  sub_180154A30((void *)(a1 + 437), (_BYTE *)(a2 + 437), 1025);
  sub_180154A30((void *)(a1 + 1462), (_BYTE *)(a2 + 1462), 37);
  *(_DWORD *)(a1 + 276) = *(_DWORD *)(a2 + 276);
  return 0;
}

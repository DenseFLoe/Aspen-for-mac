__int64 __fastcall sub_18003C560(char a1, __int64 a2)
{
  if ( *(_QWORD *)(a2 + 8) >= *(_QWORD *)(a2 + 16) && (int)sub_18003C650(a2) < 0 )
    return 0xFFFFFFFFLL;
  *(_BYTE *)(*(_QWORD *)(a2 + 8))++ = a1;
  return 0;
}

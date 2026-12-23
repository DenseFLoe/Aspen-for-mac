__int64 __fastcall sub_1802F1010(unsigned int *a1)
{
  unsigned __int8 v2; // [rsp+20h] [rbp-18h]

  v2 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(unsigned int *))(*(_QWORD *)a1 + 40LL))(a1) != 0 )
  {
    while ( sub_1802F0D60((__int64)a1) && (unsigned __int8)sub_1802F1A30(a1, a1[22]) == 0 )
      (*(void (__fastcall **)(unsigned int *))(*(_QWORD *)a1 + 32LL))(a1);
    return (*(unsigned __int8 (__fastcall **)(unsigned int *))(*(_QWORD *)a1 + 48LL))(a1);
  }
  return v2;
}

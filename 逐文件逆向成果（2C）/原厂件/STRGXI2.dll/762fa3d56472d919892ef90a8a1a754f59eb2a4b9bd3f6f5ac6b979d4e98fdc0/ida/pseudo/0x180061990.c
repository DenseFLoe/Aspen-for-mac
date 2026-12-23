__int64 __fastcall sub_180061990(unsigned int a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  __int64 v9; // rbx
  __int64 result; // rax
  __int64 v11; // rdi

  if ( a1 > 0x7CF )
    return 1;
  v9 = qword_1804FC650[a1];
  if ( v9 == 0 )
    return 1;
  v11 = *(_QWORD *)(v9 + 27536);
  if ( *(_DWORD *)(v9 + 27544) == 0 )
  {
    result = *(_QWORD *)(v9 + 27528);
    if ( result == 0 )
      return result;
    if ( *(_QWORD *)(result + 440) != 0 )
      sub_1800AC510(*(_QWORD *)(v9 + 27536), 0);
    if ( *(_QWORD *)(*(_QWORD *)(v9 + 27528) + 448LL) != 0 )
      sub_1800AC510(v11, 1);
    if ( *(_QWORD *)(*(_QWORD *)(v9 + 27528) + 456LL) != 0 )
      sub_1800AC510(v11, 6);
    if ( *(_QWORD *)(*(_QWORD *)(v9 + 27528) + 464LL) != 0 )
      sub_1800AC510(v11, 7);
    if ( *(_QWORD *)(*(_QWORD *)(v9 + 27528) + 472LL) != 0 )
      sub_1800AC510(v11, 2);
    if ( *(_QWORD *)(*(_QWORD *)(v9 + 27528) + 480LL) != 0 )
      sub_1800AC510(v11, 3);
    if ( *(_QWORD *)(*(_QWORD *)(v9 + 27528) + 488LL) != 0 )
      sub_1800AC510(v11, 5);
    if ( *(_QWORD *)(*(_QWORD *)(v9 + 27528) + 424LL) != 0 )
      sub_1800AC7C0(v11, 1);
    if ( *(_QWORD *)(*(_QWORD *)(v9 + 27528) + 432LL) != 0 )
      sub_1800AC7C0(v11, 0);
    *(_DWORD *)(v9 + 27544) = 1;
  }
  return sub_1800AC8D0(v11, a2, 0, (int)v9 + 4, v9 + 11185, a3, 0, a4, 0, a5, a6);
}

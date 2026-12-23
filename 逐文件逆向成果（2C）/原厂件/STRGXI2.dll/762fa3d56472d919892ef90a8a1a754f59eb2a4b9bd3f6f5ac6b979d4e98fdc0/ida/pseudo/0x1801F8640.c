__int64 __fastcall sub_1801F8640(__int64 a1, char *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v6; // r8
  unsigned __int8 *v11; // rax
  int v12; // ecx
  int v13; // edx
  char *v14; // rax
  int v15; // ecx
  int v16; // edx
  unsigned __int8 *v17; // rax
  int v18; // ecx
  int v19; // edx
  unsigned __int8 *v20; // rax
  int v21; // ecx
  int v22; // edx
  unsigned __int8 *v23; // [rsp+48h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a4 + 1064);
  v23 = nullptr;
  if ( (unsigned int)sub_1801B0800(a1, 0, v6) != 0 )
  {
    sub_1801EBB00(a1, (__int64)&off_1804E4690, 11, 2);
    return 11;
  }
  else
  {
    while ( 1 )
    {
      if ( (unsigned int)sub_1801B0A20(a1, 0, *(_QWORD *)(a4 + 1064), &v23) == 0 )
      {
        v11 = v23;
        do
        {
          v12 = v11[aVmndist_7 - (char *)v23];
          v13 = *v11 - v12;
          if ( v13 != 0 )
            break;
          ++v11;
        }
        while ( v12 != 0 );
        if ( v13 == 0 )
        {
          v14 = a2;
          do
          {
            v15 = (unsigned __int8)v14[aVmndist_8 - a2];
            v16 = (unsigned __int8)*v14 - v15;
            if ( v16 != 0 )
              break;
            ++v14;
          }
          while ( v15 != 0 );
          if ( v16 == 0 )
            break;
        }
        v17 = v23;
        do
        {
          v18 = v17[a2 - (char *)v23];
          v19 = *v17 - v18;
          if ( v19 != 0 )
            break;
          ++v17;
        }
        while ( v18 != 0 );
        if ( v19 == 0 )
        {
          v20 = v23 + 77;
          do
          {
            v21 = v20[a3 - (_QWORD)(v23 + 77)];
            v22 = *v20 - v21;
            if ( v22 != 0 )
              break;
            ++v20;
          }
          while ( v21 != 0 );
          if ( v22 == 0 )
            break;
        }
      }
      if ( (unsigned int)sub_1801B0840(a1, 0, *(_QWORD *)(a4 + 1064)) != 0 )
      {
        sub_1801EBB00(a1, (__int64)&off_1804E4690, 6, 2);
        return 6;
      }
    }
    *a5 = v23;
    return 0;
  }
}

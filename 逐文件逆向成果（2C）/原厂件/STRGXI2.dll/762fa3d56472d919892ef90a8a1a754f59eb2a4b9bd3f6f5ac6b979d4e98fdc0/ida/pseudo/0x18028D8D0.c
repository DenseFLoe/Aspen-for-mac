// Hidden C++ exception states: #wind=1
char __fastcall sub_18028D8D0(__int64 a1, char a2)
{
  __int64 v2; // rax
  char v3; // al
  int i; // [rsp+24h] [rbp-54h] BYREF
  int v6; // [rsp+28h] [rbp-50h]
  int v7; // [rsp+2Ch] [rbp-4Ch]
  int v8; // [rsp+30h] [rbp-48h] BYREF
  std::locale *v9; // [rsp+38h] [rbp-40h]
  std::streambuf *v10; // [rsp+40h] [rbp-38h]
  __int64 v11; // [rsp+48h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-28h] BYREF
  std::ctype<char> *v13; // [rsp+58h] [rbp-20h]
  std::locale *v14; // [rsp+60h] [rbp-18h]
  __int64 v15; // [rsp+68h] [rbp-10h]

  v15 = -2;
  if ( std::ios_base::good((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1)) )
  {
    if ( unknown_libname_287(*(int *)(*(_QWORD *)a1 + 4LL) + a1) != 0 )
    {
      v2 = unknown_libname_287(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
      sub_180255190(v2);
    }
    if ( a2 == 0 && (unknown_libname_258(*(int *)(*(_QWORD *)a1 + 4LL) + a1) & 1) != 0 )
    {
      v9 = std::ios_base::getloc(*(int *)(*(_QWORD *)a1 + 4LL) + a1, (std::locale *)&v12);
      v14 = v9;
      v13 = sub_1802464E0(v9);
      sub_180249380(&v12);
      try
      {
        v10 = (std::streambuf *)unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
        v6 = std::streambuf::sgetc(v10);
        for ( i = v6; ; i = v7 )
        {
          v8 = sub_180253450();
          if ( std::char_traits<char>::eq_int_type(&v8, &i) )
            break;
          v3 = unknown_libname_288((unsigned __int8 *)&i);
          if ( !std::ctype<char>::is(v13, 72, v3) )
            goto LABEL_14;
          v11 = unknown_libname_272(*(int *)(*(_QWORD *)a1 + 4LL) + a1);
          v7 = sub_18028FB00(v11);
        }
        sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), 1, false);
      }
      catch ( ... )
      {
        sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), 4, true);
        goto LABEL_11;
      }
LABEL_14:
      ;
    }
LABEL_11:
    if ( std::ios_base::good((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1)) )
      return 1;
  }
  sub_180257FD0((std::ios_base *)(*(int *)(*(_QWORD *)a1 + 4LL) + a1), 2, false);
  return 0;
}

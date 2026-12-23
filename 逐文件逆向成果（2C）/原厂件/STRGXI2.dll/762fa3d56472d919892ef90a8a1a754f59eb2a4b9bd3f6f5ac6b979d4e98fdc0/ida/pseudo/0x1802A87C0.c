char sub_1802A87C0()
{
  _QWORD *v0; // rax
  __int64 v2; // [rsp+30h] [rbp-98h] BYREF
  __int64 (__fastcall ***v3)(_QWORD, __int64); // [rsp+38h] [rbp-90h]
  __int64 (__fastcall ***v4)(_QWORD, __int64); // [rsp+40h] [rbp-88h]
  __int64 (__fastcall ***v5)(_QWORD, __int64); // [rsp+48h] [rbp-80h]
  __int64 v6; // [rsp+50h] [rbp-78h]
  __int64 v7; // [rsp+58h] [rbp-70h]
  __int64 v8; // [rsp+60h] [rbp-68h]
  __int64 v9; // [rsp+68h] [rbp-60h]
  __int64 v10; // [rsp+70h] [rbp-58h]
  __int64 v11; // [rsp+78h] [rbp-50h]
  __int64 v12; // [rsp+80h] [rbp-48h]
  __int64 v13; // [rsp+88h] [rbp-40h]
  __int64 v14; // [rsp+90h] [rbp-38h]
  __int64 v15; // [rsp+98h] [rbp-30h]
  __int64 v16; // [rsp+A0h] [rbp-28h]
  __int64 v17; // [rsp+A8h] [rbp-20h]
  __int64 v18; // [rsp+B0h] [rbp-18h] BYREF
  _BYTE v19[16]; // [rsp+B8h] [rbp-10h] BYREF

  if ( byte_1804EE274 != 0 )
    sub_1802A0B40(qword_1804EE248);
  if ( qword_1804EE268 != 0 )
  {
    sub_1802F1710(qword_1804EE268);
    v10 = qword_1804EE268;
    v4 = (__int64 (__fastcall ***)(_QWORD, __int64))qword_1804EE268;
    if ( qword_1804EE268 != 0 )
      v8 = (**v4)(v4, 1);
    else
      v8 = 0;
    qword_1804EE268 = 0;
  }
  if ( (unsigned int)sub_1802B0AF0(&unk_1804EE300) != 0 )
  {
    v6 = unknown_libname_623(&unk_1804EE300);
    sub_1802B0EE0(v6, &v2);
    while ( 1 )
    {
      v0 = (_QWORD *)sub_1802B0FF0(v6, v19);
      if ( !sub_18025CE90(&v2, v0) )
        break;
      v7 = *(_QWORD *)(sub_1802B04E0(&v2) + 8);
      if ( v7 != 0 )
        sub_1802F1710(v7);
      sub_18025CED0(&v2, &v18);
    }
    sub_1802B0920(&unk_1804EE300);
  }
  if ( qword_1804EE260 != 0 )
  {
    sub_1802F1710(qword_1804EE260);
    v17 = qword_1804EE260;
    v5 = (__int64 (__fastcall ***)(_QWORD, __int64))qword_1804EE260;
    if ( qword_1804EE260 != 0 )
      v12 = (**v5)(v5, 1);
    else
      v12 = 0;
    qword_1804EE260 = 0;
  }
  if ( qword_1804EE258 != 0 )
  {
    sub_1802F1710(qword_1804EE258);
    v16 = qword_1804EE258;
    if ( qword_1804EE258 != 0 )
      v14 = (**(__int64 (__fastcall ***)(__int64, __int64))qword_1804EE258)(qword_1804EE258, 1);
    else
      v14 = 0;
    qword_1804EE258 = 0;
  }
  if ( qword_1804EE250 != 0 )
  {
    sub_1802F1710(qword_1804EE250);
    v9 = qword_1804EE250;
    if ( qword_1804EE250 != 0 )
      v11 = (**(__int64 (__fastcall ***)(__int64, __int64))qword_1804EE250)(qword_1804EE250, 1);
    else
      v11 = 0;
    qword_1804EE250 = 0;
  }
  if ( qword_1804EE248 != 0 )
  {
    sub_1802F1710(qword_1804EE248);
    v13 = qword_1804EE248;
    v3 = (__int64 (__fastcall ***)(_QWORD, __int64))qword_1804EE248;
    if ( qword_1804EE248 != 0 )
      v15 = (**v3)(v3, 1);
    else
      v15 = 0;
    qword_1804EE248 = 0;
  }
  return 1;
}

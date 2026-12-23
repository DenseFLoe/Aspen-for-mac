__int64 __fastcall sub_18004B540(char *Source, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  char *v10; // rax
  __int64 v12; // rdx
  char v13; // cl
  __int64 v14; // [rsp+0h] [rbp-A8h] BYREF
  char Destination[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v16; // [rsp+28h] [rbp-80h]
  __int64 v17; // [rsp+30h] [rbp-78h]
  __int64 v18; // [rsp+38h] [rbp-70h]
  __int64 v19; // [rsp+40h] [rbp-68h]
  __int64 v20; // [rsp+48h] [rbp-60h]
  __int64 v21; // [rsp+50h] [rbp-58h]
  __int64 v22; // [rsp+58h] [rbp-50h]
  __int64 v23; // [rsp+60h] [rbp-48h]
  char v24; // [rsp+68h] [rbp-40h]

  if ( (unsigned int)sub_18001C430() == 1 )
    return 3521;
  if ( (unsigned int)sub_18001C430() == 2 )
    return sub_180098C90(Source, a2);
  *(_QWORD *)Destination = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  if ( a5 != 0 )
  {
    strncpy(Destination, Source, 0x47u);
    v10 = (char *)&v14 + 31;
    while ( *++v10 != 0 )
      ;
    v12 = 0;
    do
    {
      v13 = aR_36[v12++];
      v10[v12 - 1] = v13;
    }
    while ( v13 != 0 );
  }
  else
  {
    strncpy(Destination, Source, 0x48u);
  }
  return ((__int64 (__fastcall *)(char *, __int64, __int64, __int64))sub_18004DE80)(Destination, a2, a3, a4);
}

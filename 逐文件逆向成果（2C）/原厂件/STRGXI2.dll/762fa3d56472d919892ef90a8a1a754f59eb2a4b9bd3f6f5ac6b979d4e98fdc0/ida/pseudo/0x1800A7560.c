__int64 __fastcall sub_1800A7560(const char *a1, const char *a2, int a3, __int64 a4, __int64 a5)
{
  unsigned int v9; // r15d
  __int64 result; // rax
  __int64 v11; // rbx
  unsigned int v12; // esi
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int16 v15; // ax
  int v16; // ecx
  char *v17; // rdx
  char v18; // cl
  int v19; // eax
  unsigned int v20; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v21; // [rsp+44h] [rbp-BCh] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  void *v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v24[112]; // [rsp+60h] [rbp-A0h] BYREF
  char v25[16]; // [rsp+D0h] [rbp-30h] BYREF
  char Destination[8]; // [rsp+E0h] [rbp-20h] BYREF
  int v27; // [rsp+E8h] [rbp-18h]
  char Buffer[8]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v29; // [rsp+F8h] [rbp-8h]
  __int64 v30; // [rsp+100h] [rbp+0h]
  __int64 v31; // [rsp+108h] [rbp+8h]
  __int64 v32; // [rsp+110h] [rbp+10h]
  __int64 v33; // [rsp+118h] [rbp+18h]
  __int64 v34; // [rsp+120h] [rbp+20h]
  __int64 v35; // [rsp+128h] [rbp+28h]
  int v36; // [rsp+130h] [rbp+30h]
  __int16 v37; // [rsp+134h] [rbp+34h]
  char v38; // [rsp+136h] [rbp+36h]
  _BYTE v39[3]; // [rsp+13Dh] [rbp+3Dh]
  CHAR MultiByteStr[1040]; // [rsp+140h] [rbp+40h] BYREF
  CHAR Source[1040]; // [rsp+550h] [rbp+450h] BYREF
  _BYTE v42[2512]; // [rsp+960h] [rbp+860h] BYREF

  *(_QWORD *)Buffer = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  memset(v42, 0, 0x9C4u);
  memset(Source, 0, sizeof(Source));
  v9 = 11;
  *(_QWORD *)Destination = 0;
  v27 = 0;
  strncpy(Destination, a2, 0xBu);
  HIBYTE(v27) = 0;
  sprintf(Buffer, "%d%s", a3, a1);
  v22 = 1040;
  strcpy(v25, "prsgrc.dll");
  if ( (unsigned int)sub_18001C430() != 1
    && (unsigned int)sub_18001C430() != 2
    && (unsigned int)sub_18002FFB0(Source, &v22, 1) != 0 )
  {
    return 2;
  }
  sprintf(Source, "%s%s", Source, v25);
  result = sub_1800A4140();
  if ( (_DWORD)result == 0 )
  {
    result = sub_1800A5860(&v20);
    v11 = -1;
    v12 = result;
    if ( (_DWORD)result == 0 )
    {
      v12 = 0;
      if ( (unsigned int)sub_18008E010((int *)&v21, 10, 0, 0, 0, 0, 0, 0) != 0 )
        return 3;
      if ( (unsigned int)sub_18008E220(v21, Source, 0, v23, 3, 0) != 0 )
      {
        v12 = 3;
        memset(MultiByteStr, 0, sizeof(MultiByteStr));
        v13 = -1;
        do
          ++v13;
        while ( Source[v13] != 0 );
        strncpy(MultiByteStr, Source, (int)v13 - 3);
        *(_WORD *)&v39[(int)v13] = 26484;
        v39[(int)v13 + 2] = 122;
        sub_18008BAD0(&v20, Source, 0, 0);
        sub_18002CB30(MultiByteStr);
        sub_18008D450(&v20);
      }
      result = v12;
    }
    if ( v12 == 0 )
    {
      v14 = -1;
      do
        ++v14;
      while ( Destination[v14] != 0 );
      v15 = *(_WORD *)Destination;
      if ( v14 == 0 )
        v15 = word_1804A2C3C;
      *(_WORD *)Destination = v15;
      v16 = sub_18008E920((int *)v23[0], (__int64)Buffer, (__int64)Destination, v24);
      if ( v16 != 0 )
      {
        if ( v16 != 6 )
          v9 = 2;
      }
      else
      {
        v9 = sub_18008F780((int *)v23[0], v24, a4, 2500, (__int64)v42);
        if ( v9 != 0 )
        {
          v19 = 2;
          if ( v9 == 7 )
            v19 = 12;
          v9 = v19;
        }
        else
        {
          v17 = v42;
          do
          {
            v18 = *v17++;
            v17[a5 - (_QWORD)v42 - 1] = v18;
          }
          while ( v18 != 0 );
        }
      }
      sub_18008E4D0((int **)v23, 3u, 0);
      sub_18008E1E0(&v21);
      memset(MultiByteStr, 0, sizeof(MultiByteStr));
      do
        ++v11;
      while ( Source[v11] != 0 );
      strncpy(MultiByteStr, Source, (int)v11 - 3);
      *(_WORD *)&v39[(int)v11] = 26484;
      v39[(int)v11 + 2] = 122;
      sub_18008BAD0(&v20, Source, 0, 0);
      sub_18002CB30(MultiByteStr);
      sub_18008D450(&v20);
      return v9;
    }
  }
  return result;
}

__int64 __fastcall sub_1801A7080(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9,
        int a10,
        int a11,
        char *Buffer,
        int *a13,
        signed int *a14,
        int *a15,
        unsigned int *a16)
{
  int v18; // r13d
  __int64 v19; // r9
  int v20; // r8d
  int v21; // esi
  __int64 v22; // r10
  int v23; // r15d
  int v24; // eax
  int v25; // ecx
  char *v26; // rcx
  __int64 v27; // rdx
  char v28; // al
  signed int v29; // r13d
  char *v30; // rdx
  __int64 v31; // rcx
  char v32; // al
  int v33; // r15d
  __int64 v34; // r12
  __int64 v35; // r14
  unsigned int v36; // esi
  int v37; // eax
  __int64 result; // rax
  int v39; // eax
  int v40; // eax
  int v41; // eax
  int v42; // eax
  int v43; // eax
  int v44; // eax
  int v45; // eax
  int v46; // [rsp+20h] [rbp-E8h]
  __int64 v47; // [rsp+48h] [rbp-C0h]
  char v50[112]; // [rsp+60h] [rbp-A8h] BYREF

  v18 = a4;
  memset(v50, 0, 0x65u);
  if ( a1 == 0 )
    return 150;
  v19 = a6;
  if ( a6 == 0 )
    return 150;
  v20 = a7;
  if ( a7 < 1 )
    return 150;
  if ( a9 == 0 )
    return 150;
  v21 = a10;
  if ( a10 < 1 )
    return 150;
  if ( a14 == nullptr )
    return 150;
  if ( a15 == nullptr )
    return 150;
  if ( a8 < 1 )
    return 150;
  if ( a11 < 1 )
    return 150;
  v22 = a3;
  if ( a3 == 0 || v18 < 1 || a5 < 1 || a13 == nullptr || Buffer == nullptr )
    return 150;
  v23 = a8 - 1;
  v24 = a11 - 1;
  if ( a8 - 1 > 0 && v24 > 0 && v18 - 1 > 0 )
  {
    v25 = 0;
    v46 = 0;
    v47 = v24;
    while ( 1 )
    {
      if ( v25 >= v18 )
      {
        if ( (unsigned int)sub_18017ED10(0, v25, (_BYTE *)(a1 + 208), 0x40u) != 0 )
          return 123;
        v20 = a7;
        v19 = a6;
      }
      else
      {
        v26 = (char *)(v22 + 13LL * v25);
        v27 = a1 - (_QWORD)v26;
        do
        {
          v28 = *v26++;
          v26[v27 + 207] = v28;
        }
        while ( v28 != 0 );
      }
      v29 = 0;
      if ( v23 >= 0 )
      {
        while ( 2 )
        {
          if ( v29 >= v20 )
          {
            if ( (unsigned int)sub_1801A4070(a1, v29) != 0 )
              break;
          }
          else
          {
            v30 = (char *)(v19 + 24LL * v29);
            v31 = a1 - (_QWORD)v30;
            do
            {
              v32 = *v30++;
              v30[v31 + 135] = v32;
            }
            while ( v32 != 0 );
          }
          v33 = 0;
          v34 = 0;
          v35 = a9;
          do
          {
            if ( v33 >= v21 )
            {
              if ( (unsigned int)sub_1801A4220(a1, v33) != 0 )
                break;
            }
            else
            {
              *(_QWORD *)(a1 + 305) = *(_QWORD *)v35;
              *(_QWORD *)(a1 + 313) = *(_QWORD *)(v35 + 8);
              *(_QWORD *)(a1 + 321) = *(_QWORD *)(v35 + 16);
              *(_QWORD *)(a1 + 329) = *(_QWORD *)(v35 + 24);
              *(_QWORD *)(a1 + 337) = *(_QWORD *)(v35 + 32);
              *(_QWORD *)(a1 + 345) = *(_QWORD *)(v35 + 40);
              *(_QWORD *)(a1 + 353) = *(_QWORD *)(v35 + 48);
              *(_QWORD *)(a1 + 361) = *(_QWORD *)(v35 + 56);
              *(_DWORD *)(a1 + 369) = *(_DWORD *)(v35 + 64);
            }
            if ( (a2 & 0x800) != 0 )
            {
              v36 = 0;
              while ( 1 )
              {
                if ( (unsigned int)sub_1801A8FF0(a1, v36) != 0 )
                {
LABEL_48:
                  v21 = a10;
                  goto LABEL_49;
                }
                v37 = sub_18019F370(Buffer);
                result = sub_18019F6D0(a1, a2, v37, v50);
                if ( (_DWORD)result != 0 )
                  return result;
                if ( (unsigned int)sub_18019F200(Buffer, v50) != 0 )
                  break;
                if ( (a2 & 0x10) != 0 )
                {
                  v39 = sub_18019F370(Buffer);
                  result = sub_18019FDB0(a1, a2, v39, v50);
                  if ( (_DWORD)result != 0 )
                    return result;
                  if ( (unsigned int)sub_18019F200(Buffer, v50) != 0 )
                    break;
                  v40 = sub_18019F370(Buffer);
                  result = sub_1801A0460(a1, a2, v40, v50);
                  if ( (_DWORD)result != 0 )
                    return result;
                  if ( (unsigned int)sub_18019F200(Buffer, v50) != 0 )
                    break;
                  v41 = sub_18019F370(Buffer);
                  result = sub_1801A0B40(a1, a2, v41, v50);
                  if ( (_DWORD)result != 0 )
                    return result;
                  if ( (unsigned int)sub_18019F200(Buffer, v50) != 0 )
                    break;
                }
                if ( (int)++v36 >= 16 )
                  goto LABEL_48;
              }
              *a13 = v46;
              *a14 = v29;
              *a16 = v36;
              *a15 = v33;
              return 0;
            }
            v42 = sub_18019F370(Buffer);
            result = sub_18019F6D0(a1, a2, v42, v50);
            if ( (_DWORD)result != 0 )
              return result;
            if ( (unsigned int)sub_18019F200(Buffer, v50) != 0 )
              goto LABEL_62;
            if ( (a2 & 0x10) != 0 )
            {
              v43 = sub_18019F370(Buffer);
              result = sub_18019FDB0(a1, a2, v43, v50);
              if ( (_DWORD)result != 0 )
                return result;
              if ( (unsigned int)sub_18019F200(Buffer, v50) != 0 )
                goto LABEL_62;
              v44 = sub_18019F370(Buffer);
              result = sub_1801A0460(a1, a2, v44, v50);
              if ( (_DWORD)result != 0 )
                return result;
              if ( (unsigned int)sub_18019F200(Buffer, v50) != 0 )
                goto LABEL_62;
              v45 = sub_18019F370(Buffer);
              result = sub_1801A0B40(a1, a2, v45, v50);
              if ( (_DWORD)result != 0 )
                return result;
              if ( (unsigned int)sub_18019F200(Buffer, v50) != 0 )
              {
LABEL_62:
                *a13 = v46;
                *a14 = v29;
                *a15 = v33;
                return 0;
              }
            }
LABEL_49:
            ++v34;
            ++v33;
            v35 += 68;
          }
          while ( v34 <= v47 );
          v23 = a8 - 1;
          v20 = a7;
          v19 = a6;
          if ( ++v29 <= a8 - 1 )
            continue;
          break;
        }
      }
      v18 = a4;
      v25 = v46 + 1;
      v46 = v25;
      if ( v25 > a4 - 1 )
        return 123;
      v20 = a7;
      v19 = a6;
      v22 = a3;
    }
  }
  return 123;
}

__int64 __fastcall sub_1801FB800(_QWORD *a1, _QWORD *a2, __int64 *a3, int a4)
{
  unsigned int v8; // r15d
  unsigned int v10; // edi
  int v11; // ebp
  char *v12; // rsi
  const void *v13; // rdx
  unsigned int v14; // eax
  const void *v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // r8
  int v18; // edx
  int v19; // ecx
  unsigned int v20; // eax
  const void *v21; // rdx
  unsigned int v22; // eax
  const void *v23; // rdx
  unsigned int v24; // eax
  __int64 v25; // r8
  int v26; // edx
  int v27; // ecx
  unsigned int v28; // eax

  if ( a1 == nullptr
    || a2 == nullptr
    || a3 == nullptr
    || a3[3] == 0 && *((_DWORD *)a3 + 3) != 0
    || a3[4] == 0 && *((_DWORD *)a3 + 4) != 0 )
  {
    return 3501;
  }
  v8 = 0;
  if ( (unsigned int)sub_18018A060() == 2 )
  {
    LOBYTE(v8) = a4 == 0;
    return sub_180208F00(a1, a3, v8);
  }
  else
  {
    v10 = sub_180204560(*a1, a1 + 3, 16, *(unsigned int *)(*a3 + 8), 0, 0, a1 + 5);
    if ( v10 == 0 )
    {
      v11 = *((_DWORD *)a3 + 3) + *((_DWORD *)a3 + 4);
      if ( v11 > 0 )
      {
        v12 = (char *)sub_18019E280((unsigned int)(v11 + 2));
        if ( v12 != nullptr )
        {
          v13 = (const void *)a3[3];
          if ( v13 != nullptr )
          {
            v14 = *((_DWORD *)a3 + 3);
            if ( v14 != 0 )
              memmove(v12, v13, v14);
          }
          v15 = (const void *)a3[4];
          if ( v15 != nullptr )
          {
            v16 = *((_DWORD *)a3 + 4);
            if ( v16 != 0 )
              memmove(&v12[*((unsigned int *)a3 + 3)], v15, v16);
          }
          v17 = *a3;
          v18 = (_DWORD)a1 + 104;
          v19 = (_DWORD)a1 + 40;
          if ( a4 == 1 )
            v20 = sub_180204C10(v19, v18, v17, (_DWORD)v12, v11);
          else
            v20 = sub_180204D10(v19, v18, v17, (_DWORD)v12, v11);
          v10 = v20;
          if ( v20 == 0 )
          {
            v10 = sub_1801FB360(a1, *a3, nullptr);
            if ( v10 == 0 )
            {
              v10 = sub_180204560(*a2, a2 + 3, 16, *(unsigned int *)(*a3 + 8), 0, 0, a2 + 5);
              if ( v10 == 0 )
              {
                v21 = (const void *)a3[3];
                if ( v21 != nullptr )
                {
                  v22 = *((_DWORD *)a3 + 3);
                  if ( v22 != 0 )
                    memmove(v12, v21, v22);
                }
                v23 = (const void *)a3[4];
                if ( v23 != nullptr )
                {
                  v24 = *((_DWORD *)a3 + 4);
                  if ( v24 != 0 )
                    memmove(&v12[*((unsigned int *)a3 + 3)], v23, v24);
                }
                v25 = *a3;
                v26 = (_DWORD)a2 + 104;
                v27 = (_DWORD)a2 + 40;
                if ( a4 == 1 )
                  v28 = sub_180204C10(v27, v26, v25, (_DWORD)v12, v11);
                else
                  v28 = sub_180204D10(v27, v26, v25, (_DWORD)v12, v11);
                v10 = v28;
              }
            }
          }
          free(v12);
        }
        else
        {
          v10 = 3509;
        }
      }
    }
    sub_180204710(a2 + 5);
    sub_180204710(a1 + 5);
    return v10;
  }
}

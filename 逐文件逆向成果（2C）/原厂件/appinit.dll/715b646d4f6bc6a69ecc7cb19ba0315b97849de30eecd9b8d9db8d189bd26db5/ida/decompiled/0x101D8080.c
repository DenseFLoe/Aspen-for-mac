int __cdecl sub_101D8080(_DWORD *a1, int a2, int a3, int a4)
{
  _DWORD *v4; // esi
  int v5; // ebx
  _DWORD *v6; // ebp
  void *v7; // eax
  int v8; // eax
  _QWORD *v9; // ecx
  __int64 v10; // xmm0_8
  int result; // eax
  int *v12; // eax
  _QWORD *v13; // eax

  v4 = (_DWORD *)a1[9];
  v5 = 1;
  switch ( a2 )
  {
    case 1:
      v6 = (_DWORD *)*v4;
      v7 = *(void **)(*v4 + 4);
      if ( v7 == nullptr )
        goto LABEL_18;
      if ( (a1[6] & 0x600) != 0 )
      {
        *v6 = v6[2];
      }
      else
      {
        memset(v7, 0, v6[2]);
        *v6 = 0;
      }
      v8 = *v4;
      v9 = (_QWORD *)v4[1];
      *v9 = *(_QWORD *)*v4;
      v10 = *(_QWORD *)(v8 + 8);
      v9[1] = v10;
      return 1;
    case 2:
      return *(_DWORD *)v4[1] == 0;
    case 3:
      v12 = (int *)v4[1];
      v5 = *v12;
      if ( a4 == 0 )
        goto LABEL_18;
      *(_DWORD *)a4 = v12[1];
      return v5;
    case 8:
      return a1[5];
    case 9:
      a1[5] = a3;
      return 1;
    case 10:
      return *(_DWORD *)v4[1];
    case 11:
    case 12:
      goto LABEL_18;
    case 114:
      sub_101D83B0(a1);
      a1[5] = a3;
      v13 = (_QWORD *)v4[1];
      *v4 = a4;
      *v13 = *(_QWORD *)a4;
      v13[1] = *(_QWORD *)(a4 + 8);
      return 1;
    case 115:
      if ( a4 == 0 )
        goto LABEL_18;
      sub_101D83F0(a1);
      *(_DWORD *)a4 = v4[1];
      result = 1;
      break;
    case 130:
      a1[8] = a3;
      return 1;
    default:
      v5 = 0;
LABEL_18:
      result = v5;
      break;
  }
  return result;
}

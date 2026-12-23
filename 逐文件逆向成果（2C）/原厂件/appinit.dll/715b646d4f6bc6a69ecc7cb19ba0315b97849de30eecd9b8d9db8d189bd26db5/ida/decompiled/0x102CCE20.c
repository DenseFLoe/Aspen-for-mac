void __cdecl sub_102CCE20(char *Block)
{
  int v1; // eax
  __int16 v2; // dx
  volatile signed __int32 *v3; // ecx
  volatile signed __int32 *v4; // edi
  int *v5; // eax
  int (__stdcall *v6)(int, char *); // ecx
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // [esp-8h] [ebp-50h]
  int v11; // [esp+0h] [ebp-48h] BYREF
  int v12; // [esp+18h] [ebp-30h]
  char *v13; // [esp+1Ch] [ebp-2Ch]
  int v14; // [esp+24h] [ebp-24h]
  __int16 v15; // [esp+2Ah] [ebp-1Eh]
  int v16; // [esp+2Ch] [ebp-1Ch]
  volatile signed __int32 *v17; // [esp+30h] [ebp-18h]
  int *v18; // [esp+38h] [ebp-10h]
  int v19; // [esp+44h] [ebp-4h]

  v18 = &v11;
  v1 = 0;
  v13 = Block;
  v19 = 0;
  v15 = *((_WORD *)Block + 2);
  v2 = v15 + 1;
  if ( (unsigned __int16)(v15 + 1) > 4u )
  {
LABEL_16:
    __debugbreak();
  }
  else
  {
    if ( v15 != 2 )
    {
      v1 = *((_DWORD *)Block + 5);
      v14 = v1;
      v19 = v1;
    }
    *((_DWORD *)Block + 5) = v1;
    switch ( v2 )
    {
      case 0:
      case 4:
        goto LABEL_14;
      case 1:
      case 2:
        goto LABEL_16;
      case 3:
        v3 = *(volatile signed __int32 **)(Block + 25);
        v4 = nullptr;
        *((_DWORD *)Block + 2) = 0;
        if ( v3 != nullptr )
        {
          v4 = v3;
          *((_DWORD *)Block + 2) = v3;
          sub_101F5320(v3);
        }
        LOBYTE(v19) = 1;
        *((_DWORD *)Block + 5) = v19;
        v5 = *(int **)(Block + 33);
        *((_DWORD *)Block + 4) = 0;
        v10 = *v5;
        v6 = *(int (__stdcall **)(int, char *))(*(_DWORD *)*v5 + 24);
        v14 = *((_DWORD *)Block + 5);
        v19 = v14;
        v7 = v6(v10, Block + 16);
        if ( v7 < 0 )
        {
          v14 = *((_DWORD *)Block + 5);
          v19 = v14;
          sub_101F2A30(v7);
        }
        v16 = *((_DWORD *)Block + 4);
        *((_DWORD *)Block + 3) = v16;
        LOBYTE(v19) = 2;
        v8 = v19;
        *((_DWORD *)Block + 5) = v19;
        v14 = v8;
        v9 = *(_DWORD *)(Block + 25);
        v19 = v8;
        sub_101F41B0(v9, (int *)Block + 3);
        v12 = *((_DWORD *)Block + 3);
        if ( v12 != 0 )
          sub_101F2080((int *)Block + 3);
        v17 = v4;
        if ( v4 != nullptr )
          sub_101F5240((volatile signed __int32 **)Block + 2);
LABEL_14:
        if ( *((_WORD *)Block + 3) != 0 )
          operator delete(Block);
        break;
      default:
        abort();
    }
  }
}

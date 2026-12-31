
/* ==== FUN_1008_1c9a @ 1008:1c9a ==== 
 * signature: undefined __stdcall16far FUN_1008_1c9a(undefined4 param_1, int param_2, int param_3)
 * body: 1008:1c9a-1008:1d47
 */

void __stdcall16far FUN_1008_1c9a(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((param_3 != *(int *)(iVar1 + 0x18e)) || (param_2 != *(int *)(iVar1 + 0x18c))) {
    FUN_1020_11c3((undefined4 *)*(undefined4 *)(iVar1 + 0x18c),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x192)) || (param_2 != *(int *)(iVar1 + 400))) {
    FUN_1020_11c3((undefined4 *)*(undefined4 *)(iVar1 + 400),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x196)) || (param_2 != *(int *)(iVar1 + 0x194))) {
    FUN_1020_11c3((undefined4 *)*(undefined4 *)(iVar1 + 0x194),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x19a)) || (param_2 != *(int *)(iVar1 + 0x198))) {
    FUN_1020_11c3((undefined4 *)*(undefined4 *)(iVar1 + 0x198),'\0');
  }
  return;
}



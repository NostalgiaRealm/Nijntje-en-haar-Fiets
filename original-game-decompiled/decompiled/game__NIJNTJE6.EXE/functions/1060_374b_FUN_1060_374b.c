
/* ==== FUN_1060_374b @ 1060:374b ==== 
 * signature: undefined __stdcall16far FUN_1060_374b(undefined4 * param_1, int param_2, int param_3)
 * body: 1060:374b-1060:3782
 */

void __stdcall16far FUN_1060_374b(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if ((*(int *)((int)puVar1 + 0x112) != param_3) || (*(int *)(puVar1 + 0x44) != param_2)) {
    *(int *)(puVar1 + 0x44) = param_2;
    *(int *)((int)puVar1 + 0x112) = param_3;
    FUN_1060_3656(param_1);
  }
  return;
}



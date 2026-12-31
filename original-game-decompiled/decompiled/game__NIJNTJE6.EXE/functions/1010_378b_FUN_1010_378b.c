
/* ==== FUN_1010_378b @ 1010:378b ==== 
 * signature: undefined __stdcall16far FUN_1010_378b(undefined4 * param_1, int param_2)
 * body: 1010:378b-1010:37b6
 */

void __stdcall16far FUN_1010_378b(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)((int)(undefined4 *)param_1 + 0xf3) != param_2) {
    *(int *)((int)(undefined4 *)param_1 + 0xf3) = param_2;
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x1070,param_1);
  }
  return;
}



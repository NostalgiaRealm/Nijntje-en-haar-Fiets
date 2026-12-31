
/* ==== FUN_1018_3496 @ 1018:3496 ==== 
 * signature: undefined __stdcall16far FUN_1018_3496(undefined2 param_1, undefined2 param_2, undefined2 * param_3)
 * body: 1018:3496-1018:34d9
 */

void __stdcall16far FUN_1018_3496(undefined2 param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  puVar1 = (undefined2 *)param_3;
  uVar3 = DEFWINDOWPROC(0x1070,puVar1[2],puVar1[3],puVar1[1],*param_3);
  puVar1[4] = (int)uVar3;
  puVar1[5] = (int)((ulong)uVar3 >> 0x10);
  return;
}



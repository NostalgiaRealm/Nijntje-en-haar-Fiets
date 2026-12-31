
/* ==== FUN_1020_02d2 @ 1020:02d2 ==== 
 * signature: undefined __stdcall16far FUN_1020_02d2(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1020:02d2-1020:0302
 */

void __stdcall16far FUN_1020_02d2(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  
  FUN_1070_288e();
  puVar2 = (undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + 0x8e);
  puVar1 = (undefined2 *)((int)*puVar2 + 8);
  (*(code *)*puVar1)(0x1070,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),param_2,param_3);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1070,param_1);
  return;
}



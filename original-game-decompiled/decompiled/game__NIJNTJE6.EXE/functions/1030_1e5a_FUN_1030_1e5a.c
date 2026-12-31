
/* ==== FUN_1030_1e5a @ 1030:1e5a ==== 
 * signature: undefined __stdcall16far FUN_1030_1e5a(undefined4 param_1)
 * body: 1030:1e5a-1030:1e82
 */

void __stdcall16far FUN_1030_1e5a(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1070_39c4((undefined4 *)*(undefined4 *)(iVar1 + 8));
  *(undefined2 *)(iVar1 + 8) = 0;
  *(undefined2 *)(iVar1 + 10) = 0;
  return;
}



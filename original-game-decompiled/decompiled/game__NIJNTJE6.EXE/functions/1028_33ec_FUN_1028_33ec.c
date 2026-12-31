
/* ==== FUN_1028_33ec @ 1028:33ec ==== 
 * signature: undefined1 __stdcall16far FUN_1028_33ec(undefined4 param_1)
 * body: 1028:33ec-1028:3454
 */

undefined1 __stdcall16far FUN_1028_33ec(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_14 [4];
  undefined1 local_10;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 uStack_6;
  
  uStack_6 = 0x33f7;
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1028_1993(param_1);
  *(undefined2 *)(iVar1 + 0x1a5) = 0x102;
  *(undefined2 *)(iVar1 + 0x1a7) = 0;
  local_c = 6;
  local_a = 0;
  uVar3 = MCISENDCOMMAND((undefined2 *)&DAT_1078_1028,local_14,unaff_SS,
                         *(undefined2 *)(iVar1 + 0x1a5),*(undefined2 *)(iVar1 + 0x1a7),0x814);
  *(undefined2 *)(iVar1 + 0x1be) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x1c0) = (int)((ulong)uVar3 >> 0x10);
  return local_10;
}



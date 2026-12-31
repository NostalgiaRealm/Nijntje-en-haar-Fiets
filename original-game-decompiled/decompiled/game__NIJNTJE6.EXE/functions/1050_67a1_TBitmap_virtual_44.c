
/* ==== TBitmap_virtual_44 @ 1050:67a1 ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_44(undefined4 param_1, undefined2 * param_2, undefined2 * param_3, undefined2 * param_4)
 * body: 1050:67a1-1050:6816;1050:6829-1050:682c
 */

void __stdcall16far
TBitmap_virtual_44(undefined4 param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uStack_1e;
  undefined1 *puStack_1c;
  undefined2 uStack_1a;
  
  *param_4 = 2;
  uVar2 = FUN_1050_56f3();
  *param_3 = uVar2;
  uStack_1a = 0x6797;
  uStack_1e = DAT_1078_0c28;
  uVar1 = *(undefined4 *)((int)param_1 + 0xe);
  iVar3 = *(int *)((int)uVar1 + 0xc);
  DAT_1078_0c28 = &uStack_1e;
  puStack_1c = &stack0xfffe;
  uVar2 = FUN_1050_5955(iVar3);
  *param_2 = uVar2;
  DAT_1078_0c28 = (undefined2 *)iVar3;
  return;
}



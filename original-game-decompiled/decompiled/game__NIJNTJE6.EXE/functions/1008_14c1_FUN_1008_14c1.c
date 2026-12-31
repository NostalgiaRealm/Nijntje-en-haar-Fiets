
/* ==== FUN_1008_14c1 @ 1008:14c1 ==== 
 * signature: undefined __stdcall16far FUN_1008_14c1(undefined4 param_1)
 * body: 1008:14c1-1008:153f
 */

void __stdcall16far FUN_1008_14c1(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  iVar1 = (int)param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1078_0d4a == 1) {
    FUN_1008_126e(iVar1,uVar2);
  }
  else if (DAT_1078_0d4a == 2) {
    FUN_1008_1320(iVar1,uVar2);
  }
  else if (DAT_1078_0d4a == 3) {
    FUN_1008_13ab(iVar1,uVar2);
  }
  else if (DAT_1078_0d4a == 4) {
    FUN_1008_1436(iVar1,uVar2);
  }
  DAT_1078_0d4a = DAT_1078_0d4a + 1;
  FUN_1008_155f(param_1);
  if (4 < DAT_1078_0d4a) {
    DAT_1078_0d4a = 1;
  }
  FUN_1040_1593(*(undefined4 *)(iVar1 + 0x1a4),'\x01');
  return;
}




/* ==== FUN_1060_7df1 @ 1060:7df1 ==== 
 * signature: undefined __stdcall16far FUN_1060_7df1(undefined4 param_1, byte * param_2)
 * body: 1060:7df1-1060:7e3e
 */

void __stdcall16far FUN_1060_7df1(undefined4 param_1,byte *param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined1 in_ZF;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1070_3566(param_2,(byte *)*(undefined4 *)(iVar1 + 0x2c));
  if (!(bool)in_ZF) {
    FUN_1070_0575(param_2,(undefined2 *)CONCAT22(uVar2,(undefined2 *)(iVar1 + 0x2c)));
    if (*(int *)(iVar1 + 0x7f) != 0) {
      (*(code *)*(undefined2 *)(iVar1 + 0x7d))
                (0x1070,*(undefined2 *)(iVar1 + 0x81),*(undefined2 *)(iVar1 + 0x83),param_1);
    }
  }
  return;
}



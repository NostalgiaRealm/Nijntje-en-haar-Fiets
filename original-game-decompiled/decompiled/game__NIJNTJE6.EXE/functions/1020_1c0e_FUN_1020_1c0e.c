
/* ==== FUN_1020_1c0e @ 1020:1c0e ==== 
 * signature: undefined __stdcall16far FUN_1020_1c0e(undefined4 param_1)
 * body: 1020:1c0e-1020:1c63
 */

void __stdcall16far FUN_1020_1c0e(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1070_39c4((undefined4 *)*(undefined4 *)(iVar1 + 0xd1));
  *(undefined2 *)(iVar1 + 0xd1) = 0;
  *(undefined2 *)(iVar1 + 0xd3) = 0;
  *(undefined1 *)(iVar1 + 0xd5) = 1;
  *(undefined1 *)(iVar1 + 0xd6) = 0;
  if (*(int *)(iVar1 + 0xbe) != 0) {
    (*(code *)*(undefined2 *)(iVar1 + 0xbc))
              (0x1070,*(undefined2 *)(iVar1 + 0xc0),*(undefined2 *)(iVar1 + 0xc2),param_1);
  }
  return;
}



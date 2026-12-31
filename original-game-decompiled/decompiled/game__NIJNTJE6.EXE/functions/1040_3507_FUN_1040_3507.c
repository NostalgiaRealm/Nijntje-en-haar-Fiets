
/* ==== FUN_1040_3507 @ 1040:3507 ==== 
 * signature: undefined4 __stdcall16far FUN_1040_3507(undefined4 param_1)
 * body: 1040:3507-1040:354d
 */

undefined4 __stdcall16far FUN_1040_3507(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x1a) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0x1a);
  FUN_1040_2625(CONCAT22(*(undefined2 *)(iVar1 + 0x1c),*(undefined2 *)(iVar1 + 0x1a)),
                CONCAT22(*(undefined2 *)(iVar2 + 0x4b),*(undefined2 *)(iVar2 + 0x49)),
                (undefined *)0x344c);
  return 0;
}



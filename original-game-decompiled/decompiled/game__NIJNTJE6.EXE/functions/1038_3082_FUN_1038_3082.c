
/* ==== FUN_1038_3082 @ 1038:3082 ==== 
 * signature: undefined __stdcall16far FUN_1038_3082(undefined4 param_1)
 * body: 1038:3082-1038:30d2
 */

void __stdcall16far FUN_1038_3082(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined2 local_6;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x8e) != 0) && (*(int *)(iVar1 + 0x1a) != 0 || *(int *)(iVar1 + 0x1c) != 0))
  {
    local_e = 0xf18;
    local_c = *(undefined2 *)(iVar1 + 0x8e);
    local_6 = 0;
    local_4 = 0;
    local_a = param_1;
    FUN_1058_3b4b(*(undefined4 *)(iVar1 + 0x1a),(undefined2 *)CONCAT22(unaff_SS,&local_e));
  }
  return;
}



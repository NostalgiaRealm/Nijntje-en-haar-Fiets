
/* ==== FUN_1058_0ea4 @ 1058:0ea4 ==== 
 * signature: undefined4 * __stdcall16far FUN_1058_0ea4(char param_1, int param_2, int param_3)
 * body: 1058:0ea4-1058:0f4e
 */

undefined4 * __stdcall16far FUN_1058_0ea4(char param_1,int param_2,int param_3)

{
  undefined2 unaff_CS;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int local_10;
  undefined4 *local_a;
  int iStack_8;
  
  iVar4 = param_3;
  local_10 = WINDOWFROMPOINT(unaff_CS,param_2);
  local_a = (undefined4 *)0x0;
  iStack_8 = 0;
  while ((local_10 != 0 && (local_a == (undefined4 *)0x0 && iStack_8 == 0))) {
    puVar1 = (undefined4 *)FUN_1058_0b4f(local_10);
    iStack_8 = (int)((ulong)puVar1 >> 0x10);
    local_a = (undefined4 *)puVar1;
    if (local_a == (undefined4 *)0x0 && iStack_8 == 0) {
      local_10 = GETPARENT(0x1058,local_10,iVar4);
    }
  }
  puVar1 = (undefined4 *)0x0;
  if (local_a != (undefined4 *)0x0 || iStack_8 != 0) {
    uVar2 = FUN_1058_1a67((undefined4 *)
                          CONCAT13((char)((uint)iStack_8 >> 8),CONCAT12((char)iStack_8,local_a)),
                          param_2,param_3);
    puVar3 = FUN_1058_43e6((undefined4 *)CONCAT22(iStack_8,local_a),param_1,(int)uVar2,
                           (int)((ulong)uVar2 >> 0x10));
    puVar1 = (undefined4 *)CONCAT22(iStack_8,local_a);
    if (puVar3 != (undefined4 *)0x0) {
      puVar1 = puVar3;
    }
  }
  return puVar1;
}



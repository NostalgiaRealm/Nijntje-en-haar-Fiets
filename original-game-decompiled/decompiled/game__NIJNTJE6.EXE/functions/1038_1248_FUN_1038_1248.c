
/* ==== FUN_1038_1248 @ 1038:1248 ==== 
 * signature: undefined __stdcall16far FUN_1038_1248(char param_1, char param_2, char param_3, char param_4, int param_5, undefined1 * param_6, undefined4 * param_7, undefined1 * param_8)
 * body: 1038:1248-1038:1510
 */

void __stdcall16far
FUN_1038_1248(char param_1,char param_2,char param_3,char param_4,int param_5,undefined1 *param_6,
             undefined4 *param_7,undefined1 *param_8)

{
  int iVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  char local_3;
  
  if (((param_4 == '\0') && (DAT_1078_1100 != '\0')) || (param_4 == '\x02')) {
    local_3 = '\x01';
  }
  else {
    local_3 = '\0';
  }
  FUN_1070_32c3(8,(undefined1 *)CONCAT22(unaff_SS,&local_c),param_6);
  uVar3 = (undefined2)((ulong)param_7 >> 0x10);
  local_10 = param_7;
  if (local_3 == '\0') {
    FUN_1050_13e2(*(undefined4 *)((int)(undefined4 *)param_7 + 0xb),0xfff9,0xffff);
    FUN_1050_168c(*(undefined4 *)((int)(undefined4 *)local_10 + 0xf),0xfff0,0xffff);
    FUN_1050_178f(*(undefined4 *)((int)(undefined4 *)local_10 + 0xf),'\0');
    FUN_1050_1ebe(local_10,local_6,local_8,local_a,local_c);
    if (param_3 != '\0') {
      FUN_1050_2122(local_10,-0x10,0xffff,local_a,local_c);
      uVar5 = (undefined1)local_c;
      uVar6 = (undefined1)((uint)local_c >> 8);
      iVar1 = local_6 + -1;
      if (SBORROW2(local_6,1)) {
        iVar1 = FUN_1070_2888(0x1050);
      }
      FUN_1050_2122(local_10,-0x10,0xffff,iVar1,CONCAT11(uVar6,uVar5));
      iVar1 = local_8 + -1;
      if (SBORROW2(local_8,1)) {
        iVar1 = FUN_1070_2888(0x1050);
      }
      iVar4 = 0x1050;
      FUN_1050_2122(local_10,-0x10,0xffff,local_a,iVar1);
      iVar1 = local_8 + -1;
      if (SBORROW2(local_8,1)) {
        iVar4 = 0x1070;
        iVar1 = FUN_1070_2888(0x1050);
      }
      uVar5 = (undefined1)iVar1;
      uVar6 = (undefined1)((uint)iVar1 >> 8);
      iVar1 = local_6 + -1;
      if (SBORROW2(local_6,1)) {
        iVar1 = FUN_1070_2888(iVar4);
      }
      FUN_1050_2122(local_10,-0x10,0xffff,iVar1,CONCAT11(uVar6,uVar5));
    }
    if (param_1 != '\0') {
      INFLATERECT(0x1050,0xffff,0xffff,(char)&local_c);
      FUN_1050_178f(*(undefined4 *)((int)(undefined4 *)local_10 + 0xf),'\x01');
      FUN_1050_1ebe(local_10,local_6,local_8,local_a,local_c);
    }
    INFLATERECT(0x1050,0xffff,0xffff,&local_c);
    if (param_2 == '\0') {
      FUN_1040_0eed(param_5);
    }
    else {
      FUN_1050_13e2(*(undefined4 *)((int)(undefined4 *)local_10 + 0xb),0xffef,0xffff);
      iVar1 = local_6 + -1;
      uVar3 = local_c;
      if (SBORROW2(local_6,1)) {
        iVar1 = FUN_1070_2888(0x1050);
      }
      local_1c = FUN_1068_063d(iVar1,uVar3);
      local_18 = FUN_1068_063d(local_a,local_c);
      local_14 = FUN_1068_063d(local_a,local_8);
      FUN_1050_1e74(local_10,2,(undefined4 *)CONCAT22(unaff_SS,&local_1c));
    }
  }
  else {
    FUN_1050_168c(*(undefined4 *)((int)(undefined4 *)param_7 + 0xf),0xfff0,0xffff);
    FUN_1050_178f(*(undefined4 *)((int)(undefined4 *)local_10 + 0xf),'\0');
    FUN_1050_1d29(local_10,CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,&local_c)));
    if (param_2 == '\0') {
      FUN_1040_0eed(1);
      FUN_1040_0eed(1);
    }
    else {
      FUN_1040_0eed(1);
      FUN_1040_0eed(1);
    }
  }
  puVar2 = (undefined1 *)param_8;
  FUN_1070_32c3(8,param_8,param_6);
  iVar1 = -param_5;
  if (SBORROW2(0,param_5)) {
    iVar1 = FUN_1070_2888(0x1070);
  }
  iVar4 = -param_5;
  if (SBORROW2(0,param_5)) {
    iVar4 = FUN_1070_2888(0x1070);
  }
  INFLATERECT(0x1070,iVar4,iVar1,(undefined1 *)param_8);
  if (param_2 != '\0') {
    OFFSETRECT((undefined2 *)&DAT_1078_13b0,1,1,puVar2);
  }
  return;
}



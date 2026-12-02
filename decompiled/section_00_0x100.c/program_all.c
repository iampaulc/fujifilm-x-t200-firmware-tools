// Panasonic Lumix MN103S - Full Decompiled Program (section_00_0x100.bin)
// Total functions: 15

// === Reset @ 0x00000000 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void Reset(void)

{
  int unaff_r6;
  undefined4 unaff_r10;
  undefined4 unaff_lr;
  bool in_NG;
  
  if (in_NG) {
    *(undefined4 *)(unaff_r6 + -4) = unaff_lr;
    *(undefined4 *)(unaff_r6 + -8) = unaff_r10;
    *(int *)(unaff_r6 + -0xc) = unaff_r6;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === UndefinedInstruction @ 0x00000004 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void UndefinedInstruction(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === SupervisorCall @ 0x00000008 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void SupervisorCall(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void DataAbort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === IRQ @ 0x00000018 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void IRQ(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FIQ @ 0x0000001c (size=120) ===

/* WARNING: Control flow encountered bad instruction data */

void FIQ(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00029f28 @ 0x00029f28 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00029f28(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_001e5294 @ 0x001e5294 (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_001e5294(void)

{
  int unaff_lr;
  bool in_ZR;
  undefined4 in_cr1;
  
  if (in_ZR) {
    coprocessor_loadlong(0,in_cr1,unaff_lr + -0xdc);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_002f1ec8 @ 0x002f1ec8 (size=28) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_002f1ec8(undefined4 param_1,uint param_2)

{
  int unaff_r8;
  bool in_NG;
  
                    /* WARNING: Could not recover jumptable at 0x002f1ecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (in_NG) {
    func_0xfe7822de();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  (*(code *)(param_2 ^ unaff_r8 << 0x1a))();
  return;
}


// === FUN_0031dcc4 @ 0x0031dcc4 (size=12) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0031dcc4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined4 in_r12;
  undefined4 unaff_lr;
  char in_NG;
  char in_OV;
  undefined1 auStack_88 [128];
  
  if (in_NG == in_OV) {
    *param_2 = param_4;
    param_2[1] = unaff_r4;
    param_2[2] = unaff_r6;
    param_2[3] = unaff_r7;
    param_2[4] = unaff_r8;
    param_2[5] = unaff_r10;
    param_2[6] = unaff_r11;
    param_2[7] = in_r12;
    param_2[8] = auStack_88 + 0x80;
    param_2[9] = unaff_lr;
    param_2[10] = 0x31dcd0;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00376e9c @ 0x00376e9c (size=20) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_00376e9c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  uint unaff_r6;
  uint unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r10;
  bool in_ZR;
  bool in_OV;
  undefined4 in_cr11;
  undefined4 in_cr12;
  
  if (in_ZR) {
    coprocessor_storelong(0,in_cr12,param_4);
  }
  else {
    coprocessor_load(3,in_cr11,param_1 + -0x240);
  }
  if (!in_OV) {
    unaff_r7 = unaff_r6 & unaff_r7 >> 1;
  }
  if (!in_ZR) {
    *(int *)param_1 = param_1;
    *(undefined4 *)(param_1 + 4) = param_2;
    *(undefined4 *)(param_1 + 8) = param_3;
    *(undefined4 *)(param_1 + 0xc) = unaff_r4;
    *(uint *)(param_1 + 0x10) = unaff_r7;
    *(undefined4 *)(param_1 + 0x14) = unaff_r8;
    *(undefined4 *)(param_1 + 0x18) = unaff_r10;
    *(undefined4 *)(param_1 + 0x1c) = 0x376eb4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0049570e @ 0x0049570e (size=32) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0049570e(void)

{
  int unaff_r4;
  undefined8 in_d1;
  
  VectorCompareGreaterThan(in_d1,0,4);
  FUN_00497f30(DAT_00495864 << 6,unaff_r4 << 0x14);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_00497f30 @ 0x00497f30 (size=46) ===

/* WARNING: Removing unreachable block (ram,0x00497f3e) */
/* WARNING: Removing unreachable block (ram,0x00497f46) */

void FUN_00497f30(void)

{
  code *UNRECOVERED_JUMPTABLE;
  code *pcStack0000009c;
  
  pcStack0000009c = UNRECOVERED_JUMPTABLE;
                    /* WARNING: Could not recover jumptable at 0x00497f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



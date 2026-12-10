#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_002FBC00
// Address: 0x2fbc00 - 0x2fbf80
void sub_002FBC00_0x2fbc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FBC00_0x2fbc00");
#endif

    switch (ctx->pc) {
        case 0x2fbc4cu: goto label_2fbc4c;
        case 0x2fbc64u: goto label_2fbc64;
        case 0x2fbc70u: goto label_2fbc70;
        case 0x2fbc84u: goto label_2fbc84;
        case 0x2fbc98u: goto label_2fbc98;
        case 0x2fbcacu: goto label_2fbcac;
        case 0x2fbcc8u: goto label_2fbcc8;
        case 0x2fbcdcu: goto label_2fbcdc;
        case 0x2fbcf0u: goto label_2fbcf0;
        case 0x2fbd10u: goto label_2fbd10;
        case 0x2fbd24u: goto label_2fbd24;
        case 0x2fbd44u: goto label_2fbd44;
        case 0x2fbd6cu: goto label_2fbd6c;
        case 0x2fbd80u: goto label_2fbd80;
        case 0x2fbd90u: goto label_2fbd90;
        case 0x2fbdbcu: goto label_2fbdbc;
        case 0x2fbe00u: goto label_2fbe00;
        case 0x2fbe18u: goto label_2fbe18;
        case 0x2fbe34u: goto label_2fbe34;
        case 0x2fbe48u: goto label_2fbe48;
        case 0x2fbe5cu: goto label_2fbe5c;
        case 0x2fbe70u: goto label_2fbe70;
        case 0x2fbe84u: goto label_2fbe84;
        case 0x2fbee8u: goto label_2fbee8;
        case 0x2fbf0cu: goto label_2fbf0c;
        case 0x2fbf30u: goto label_2fbf30;
        case 0x2fbf44u: goto label_2fbf44;
        default: break;
    }

    ctx->pc = 0x2fbc00u;

    // 0x2fbc00: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2fbc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2fbc04: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2fbc04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2fbc08: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2fbc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2fbc0c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2fbc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2fbc10: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2fbc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2fbc14: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2fbc14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2fbc18: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x2fbc18u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbc1c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2fbc1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2fbc20: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2fbc20u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbc24: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2fbc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2fbc28: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2fbc28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbc2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2fbc2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2fbc30: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2fbc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbc34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fbc34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fbc38: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2fbc38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbc3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fbc3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fbc40: 0x90b30005  lbu         $s3, 0x5($a1)
    ctx->pc = 0x2fbc40u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
    // 0x2fbc44: 0xc0c5cd8  jal         func_317360
    ctx->pc = 0x2FBC44u;
    SET_GPR_U32(ctx, 31, 0x2FBC4Cu);
    ctx->pc = 0x2FBC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBC44u;
    // 0x2fbc48: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317360u, 0x2FBC44u, 0x2FBC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBC4Cu;
label_2fbc4c:
    // 0x2fbc4c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2fbc4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbc50: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x2fbc50u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fbc54: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2fbc54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2fbc58: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x2fbc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x2fbc5c: 0xc0bcc84  jal         func_2F3210
    ctx->pc = 0x2FBC5Cu;
    SET_GPR_U32(ctx, 31, 0x2FBC64u);
    ctx->pc = 0x2FBC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBC5Cu;
    // 0x2fbc60: 0x90570038  lbu         $s7, 0x38($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3210u, 0x2FBC5Cu, 0x2FBC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBC64u;
label_2fbc64:
    // 0x2fbc64: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x2fbc64u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbc68: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x2FBC68u;
    SET_GPR_U32(ctx, 31, 0x2FBC70u);
    ctx->pc = 0x2FBC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBC68u;
    // 0x2fbc6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x2FBC68u, 0x2FBC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBC70u;
label_2fbc70:
    // 0x2fbc70: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2fbc70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2fbc74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2fbc74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fbc78: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2fbc78u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2fbc7c: 0xc0bc948  jal         func_2F2520
    ctx->pc = 0x2FBC7Cu;
    SET_GPR_U32(ctx, 31, 0x2FBC84u);
    ctx->pc = 0x2FBC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBC7Cu;
    // 0x2fbc80: 0xafa200a0  sw          $v0, 0xA0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2520u, 0x2FBC7Cu, 0x2FBC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBC84u;
label_2fbc84:
    // 0x2fbc84: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2fbc84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2fbc88: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2fbc88u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2fbc8c: 0x27a200a4  addiu       $v0, $sp, 0xA4
    ctx->pc = 0x2fbc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x2fbc90: 0xc0bd7a0  jal         func_2F5E80
    ctx->pc = 0x2FBC90u;
    SET_GPR_U32(ctx, 31, 0x2FBC98u);
    ctx->pc = 0x2FBC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBC90u;
    // 0x2fbc94: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5E80u, 0x2FBC90u, 0x2FBC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBC98u;
label_2fbc98:
    // 0x2fbc98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fbc98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbc9c: 0x27a400af  addiu       $a0, $sp, 0xAF
    ctx->pc = 0x2fbc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 175));
    // 0x2fbca0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2fbca0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbca4: 0xc0c935c  jal         func_324D70
    ctx->pc = 0x2FBCA4u;
    SET_GPR_U32(ctx, 31, 0x2FBCACu);
    ctx->pc = 0x2FBCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBCA4u;
    // 0x2fbca8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D70u, 0x2FBCA4u, 0x2FBCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBCACu;
label_2fbcac:
    // 0x2fbcac: 0x3bc20001  xori        $v0, $fp, 0x1
    ctx->pc = 0x2fbcacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ (uint64_t)(uint16_t)1);
    // 0x2fbcb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2fbcb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbcb4: 0x2c5e0001  sltiu       $fp, $v0, 0x1
    ctx->pc = 0x2fbcb4u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fbcb8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2fbcb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbcbc: 0x3a22000d  xori        $v0, $s1, 0xD
    ctx->pc = 0x2fbcbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)13);
    // 0x2fbcc0: 0xc0c27dc  jal         func_309F70
    ctx->pc = 0x2FBCC0u;
    SET_GPR_U32(ctx, 31, 0x2FBCC8u);
    ctx->pc = 0x2FBCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBCC0u;
    // 0x2fbcc4: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x309F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309F70u, 0x2FBCC0u, 0x2FBCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBCC8u;
label_2fbcc8:
    // 0x2fbcc8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fbcc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fbccc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbcccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbcd0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fbcd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fbcd4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBCD4u;
    SET_GPR_U32(ctx, 31, 0x2FBCDCu);
    ctx->pc = 0x2FBCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBCD4u;
    // 0x2fbcd8: 0x240500bd  addiu       $a1, $zero, 0xBD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 189));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBCD4u, 0x2FBCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBCDCu;
label_2fbcdc:
    // 0x2fbcdc: 0x3a22000b  xori        $v0, $s1, 0xB
    ctx->pc = 0x2fbcdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)11);
    // 0x2fbce0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbce4: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fbce4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fbce8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBCE8u;
    SET_GPR_U32(ctx, 31, 0x2FBCF0u);
    ctx->pc = 0x2FBCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBCE8u;
    // 0x2fbcec: 0x240500be  addiu       $a1, $zero, 0xBE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 190));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBCE8u, 0x2FBCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBCF0u;
label_2fbcf0:
    // 0x2fbcf0: 0x2ae20050  slti        $v0, $s7, 0x50
    ctx->pc = 0x2fbcf0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x2fbcf4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fbcf4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fbcf8: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FBCF8u;
    {
        const bool branch_taken_0x2fbcf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fbcf8) {
            ctx->pc = 0x2FBD04u;
            goto label_2fbd04;
        }
    }
    ctx->pc = 0x2FBD00u;
    // 0x2fbd00: 0x12302b  sltu        $a2, $zero, $s2
    ctx->pc = 0x2fbd00u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_2fbd04:
    // 0x2fbd04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbd04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbd08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBD08u;
    SET_GPR_U32(ctx, 31, 0x2FBD10u);
    ctx->pc = 0x2FBD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBD08u;
    // 0x2fbd0c: 0x240500bf  addiu       $a1, $zero, 0xBF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 191));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBD08u, 0x2FBD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBD10u;
label_2fbd10:
    // 0x2fbd10: 0x12302b  sltu        $a2, $zero, $s2
    ctx->pc = 0x2fbd10u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x2fbd14: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FBD14u;
    {
        const bool branch_taken_0x2fbd14 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fbd14) {
            ctx->pc = 0x2FBD2Cu;
            goto label_2fbd2c;
        }
    }
    ctx->pc = 0x2FBD1Cu;
    // 0x2fbd1c: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x2FBD1Cu;
    SET_GPR_U32(ctx, 31, 0x2FBD24u);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x2FBD1Cu, 0x2FBD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBD24u;
label_2fbd24:
    // 0x2fbd24: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fbd24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fbd28: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fbd28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fbd2c:
    // 0x2fbd2c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2FBD2Cu;
    {
        const bool branch_taken_0x2fbd2c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fbd2c) {
            ctx->pc = 0x2FBD38u;
            goto label_2fbd38;
        }
    }
    ctx->pc = 0x2FBD34u;
    // 0x2fbd34: 0x1e302b  sltu        $a2, $zero, $fp
    ctx->pc = 0x2fbd34u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_2fbd38:
    // 0x2fbd38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbd38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbd3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBD3Cu;
    SET_GPR_U32(ctx, 31, 0x2FBD44u);
    ctx->pc = 0x2FBD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBD3Cu;
    // 0x2fbd40: 0x240500c1  addiu       $a1, $zero, 0xC1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 193));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBD3Cu, 0x2FBD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBD44u;
label_2fbd44:
    // 0x2fbd44: 0x27a200a4  addiu       $v0, $sp, 0xA4
    ctx->pc = 0x2fbd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x2fbd48: 0x8fa300a0  lw          $v1, 0xA0($sp)
    ctx->pc = 0x2fbd48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2fbd4c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2fbd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2fbd50: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbd54: 0x240500c2  addiu       $a1, $zero, 0xC2
    ctx->pc = 0x2fbd54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 194));
    // 0x2fbd58: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2fbd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2fbd5c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fbd5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fbd60: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2fbd60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fbd64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBD64u;
    SET_GPR_U32(ctx, 31, 0x2FBD6Cu);
    ctx->pc = 0x2FBD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBD64u;
    // 0x2fbd68: 0x3c23024  and         $a2, $fp, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBD64u, 0x2FBD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBD6Cu;
label_2fbd6c:
    // 0x2fbd6c: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x2fbd6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2fbd70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbd70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbd74: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fbd74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fbd78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBD78u;
    SET_GPR_U32(ctx, 31, 0x2FBD80u);
    ctx->pc = 0x2FBD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBD78u;
    // 0x2fbd7c: 0x240500c3  addiu       $a1, $zero, 0xC3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 195));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBD78u, 0x2FBD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBD80u;
label_2fbd80:
    // 0x2fbd80: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2fbd80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbd84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbd84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbd88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBD88u;
    SET_GPR_U32(ctx, 31, 0x2FBD90u);
    ctx->pc = 0x2FBD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBD88u;
    // 0x2fbd8c: 0x240500c5  addiu       $a1, $zero, 0xC5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 197));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBD88u, 0x2FBD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBD90u;
label_2fbd90:
    // 0x2fbd90: 0x2761021  addu        $v0, $s3, $s6
    ctx->pc = 0x2fbd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x2fbd94: 0x9042003c  lbu         $v0, 0x3C($v0)
    ctx->pc = 0x2fbd94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x2fbd98: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2fbd98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2fbd9c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fbd9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fbda0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FBDA0u;
    {
        const bool branch_taken_0x2fbda0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fbda0) {
            ctx->pc = 0x2FBDB0u;
            goto label_2fbdb0;
        }
    }
    ctx->pc = 0x2FBDA8u;
    // 0x2fbda8: 0x3a220010  xori        $v0, $s1, 0x10
    ctx->pc = 0x2fbda8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)16);
    // 0x2fbdac: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fbdacu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fbdb0:
    // 0x2fbdb0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbdb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbdb4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBDB4u;
    SET_GPR_U32(ctx, 31, 0x2FBDBCu);
    ctx->pc = 0x2FBDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBDB4u;
    // 0x2fbdb8: 0x240500c6  addiu       $a1, $zero, 0xC6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 198));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBDB4u, 0x2FBDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBDBCu;
label_2fbdbc:
    // 0x2fbdbc: 0x3a220011  xori        $v0, $s1, 0x11
    ctx->pc = 0x2fbdbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)17);
    // 0x2fbdc0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fbdc0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fbdc4: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2FBDC4u;
    {
        const bool branch_taken_0x2fbdc4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fbdc4) {
            ctx->pc = 0x2FBDE0u;
            goto label_2fbde0;
        }
    }
    ctx->pc = 0x2FBDCCu;
    // 0x2fbdcc: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x2fbdccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x2fbdd0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2fbdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2fbdd4: 0x8c4200a0  lw          $v0, 0xA0($v0)
    ctx->pc = 0x2fbdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 160)));
    // 0x2fbdd8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x2fbdd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x2fbddc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fbddcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fbde0:
    // 0x2fbde0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FBDE0u;
    {
        const bool branch_taken_0x2fbde0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fbde0) {
            ctx->pc = 0x2FBDF4u;
            goto label_2fbdf4;
        }
    }
    ctx->pc = 0x2FBDE8u;
    // 0x2fbde8: 0x92820011  lbu         $v0, 0x11($s4)
    ctx->pc = 0x2fbde8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x2fbdec: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x2fbdecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x2fbdf0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fbdf0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fbdf4:
    // 0x2fbdf4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbdf8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBDF8u;
    SET_GPR_U32(ctx, 31, 0x2FBE00u);
    ctx->pc = 0x2FBDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBDF8u;
    // 0x2fbdfc: 0x240500c7  addiu       $a1, $zero, 0xC7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 199));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBDF8u, 0x2FBE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBE00u;
label_2fbe00:
    // 0x2fbe00: 0x93a200af  lbu         $v0, 0xAF($sp)
    ctx->pc = 0x2fbe00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x2fbe04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbe04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbe08: 0x240500c8  addiu       $a1, $zero, 0xC8
    ctx->pc = 0x2fbe08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x2fbe0c: 0x533026  xor         $a2, $v0, $s3
    ctx->pc = 0x2fbe0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 19));
    // 0x2fbe10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBE10u;
    SET_GPR_U32(ctx, 31, 0x2FBE18u);
    ctx->pc = 0x2FBE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBE10u;
    // 0x2fbe14: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBE10u, 0x2FBE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBE18u;
label_2fbe18:
    // 0x2fbe18: 0x93a300af  lbu         $v1, 0xAF($sp)
    ctx->pc = 0x2fbe18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 175)));
    // 0x2fbe1c: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x2fbe1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x2fbe20: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbe20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbe24: 0x240500c9  addiu       $a1, $zero, 0xC9
    ctx->pc = 0x2fbe24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    // 0x2fbe28: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x2fbe28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2fbe2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBE2Cu;
    SET_GPR_U32(ctx, 31, 0x2FBE34u);
    ctx->pc = 0x2FBE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBE2Cu;
    // 0x2fbe30: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBE2Cu, 0x2FBE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBE34u;
label_2fbe34:
    // 0x2fbe34: 0x3a22000a  xori        $v0, $s1, 0xA
    ctx->pc = 0x2fbe34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)10);
    // 0x2fbe38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbe38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbe3c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fbe3cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fbe40: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBE40u;
    SET_GPR_U32(ctx, 31, 0x2FBE48u);
    ctx->pc = 0x2FBE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBE40u;
    // 0x2fbe44: 0x240500ca  addiu       $a1, $zero, 0xCA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 202));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBE40u, 0x2FBE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBE48u;
label_2fbe48:
    // 0x2fbe48: 0x2ae20056  slti        $v0, $s7, 0x56
    ctx->pc = 0x2fbe48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)86) ? 1 : 0);
    // 0x2fbe4c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbe4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbe50: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fbe50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fbe54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBE54u;
    SET_GPR_U32(ctx, 31, 0x2FBE5Cu);
    ctx->pc = 0x2FBE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBE54u;
    // 0x2fbe58: 0x240500cb  addiu       $a1, $zero, 0xCB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBE54u, 0x2FBE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBE5Cu;
label_2fbe5c:
    // 0x2fbe5c: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x2fbe5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x2fbe60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbe60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbe64: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fbe64u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fbe68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBE68u;
    SET_GPR_U32(ctx, 31, 0x2FBE70u);
    ctx->pc = 0x2FBE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBE68u;
    // 0x2fbe6c: 0x240500cc  addiu       $a1, $zero, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBE68u, 0x2FBE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBE70u;
label_2fbe70:
    // 0x2fbe70: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x2fbe70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x2fbe74: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbe74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbe78: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fbe78u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fbe7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBE7Cu;
    SET_GPR_U32(ctx, 31, 0x2FBE84u);
    ctx->pc = 0x2FBE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBE7Cu;
    // 0x2fbe80: 0x240500cd  addiu       $a1, $zero, 0xCD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBE7Cu, 0x2FBE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBE84u;
label_2fbe84:
    // 0x2fbe84: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x2fbe84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x2fbe88: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fbe88u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fbe8c: 0x10c00013  beqz        $a2, . + 4 + (0x13 << 2)
    ctx->pc = 0x2FBE8Cu;
    {
        const bool branch_taken_0x2fbe8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fbe8c) {
            ctx->pc = 0x2FBEDCu;
            goto label_2fbedc;
        }
    }
    ctx->pc = 0x2FBE94u;
    // 0x2fbe94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2fbe94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2fbe98: 0x904215c4  lbu         $v0, 0x15C4($v0)
    ctx->pc = 0x2fbe98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715C4u));
    // 0x2fbe9c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fbe9cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fbea0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FBEA0u;
    {
        const bool branch_taken_0x2fbea0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fbea0) {
            ctx->pc = 0x2FBEB4u;
            goto label_2fbeb4;
        }
    }
    ctx->pc = 0x2FBEA8u;
    // 0x2fbea8: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x2fbea8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fbeac: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x2fbeacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x2fbeb0: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x2fbeb0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fbeb4:
    // 0x2fbeb4: 0x14c00009  bnez        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x2FBEB4u;
    {
        const bool branch_taken_0x2fbeb4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fbeb4) {
            ctx->pc = 0x2FBEDCu;
            goto label_2fbedc;
        }
    }
    ctx->pc = 0x2FBEBCu;
    // 0x2fbebc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2fbebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2fbec0: 0x904215c5  lbu         $v0, 0x15C5($v0)
    ctx->pc = 0x2fbec0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5715C5u));
    // 0x2fbec4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fbec4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fbec8: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FBEC8u;
    {
        const bool branch_taken_0x2fbec8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fbec8) {
            ctx->pc = 0x2FBEDCu;
            goto label_2fbedc;
        }
    }
    ctx->pc = 0x2FBED0u;
    // 0x2fbed0: 0x92820005  lbu         $v0, 0x5($s4)
    ctx->pc = 0x2fbed0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 5)));
    // 0x2fbed4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fbed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fbed8: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fbed8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fbedc:
    // 0x2fbedc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbee0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBEE0u;
    SET_GPR_U32(ctx, 31, 0x2FBEE8u);
    ctx->pc = 0x2FBEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBEE0u;
    // 0x2fbee4: 0x240500ce  addiu       $a1, $zero, 0xCE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 206));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBEE0u, 0x2FBEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBEE8u;
label_2fbee8:
    // 0x2fbee8: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x2fbee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x2fbeec: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fbeecu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fbef0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FBEF0u;
    {
        const bool branch_taken_0x2fbef0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fbef0) {
            ctx->pc = 0x2FBF00u;
            goto label_2fbf00;
        }
    }
    ctx->pc = 0x2FBEF8u;
    // 0x2fbef8: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x2fbef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x2fbefc: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fbefcu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fbf00:
    // 0x2fbf00: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbf00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbf04: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBF04u;
    SET_GPR_U32(ctx, 31, 0x2FBF0Cu);
    ctx->pc = 0x2FBF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBF04u;
    // 0x2fbf08: 0x240500cf  addiu       $a1, $zero, 0xCF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 207));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBF04u, 0x2FBF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBF0Cu;
label_2fbf0c:
    // 0x2fbf0c: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x2fbf0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x2fbf10: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fbf10u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fbf14: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FBF14u;
    {
        const bool branch_taken_0x2fbf14 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fbf14) {
            ctx->pc = 0x2FBF24u;
            goto label_2fbf24;
        }
    }
    ctx->pc = 0x2FBF1Cu;
    // 0x2fbf1c: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x2fbf1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x2fbf20: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fbf20u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fbf24:
    // 0x2fbf24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbf24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbf28: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBF28u;
    SET_GPR_U32(ctx, 31, 0x2FBF30u);
    ctx->pc = 0x2FBF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBF28u;
    // 0x2fbf2c: 0x240500d0  addiu       $a1, $zero, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBF28u, 0x2FBF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBF30u;
label_2fbf30:
    // 0x2fbf30: 0x3a220009  xori        $v0, $s1, 0x9
    ctx->pc = 0x2fbf30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)9);
    // 0x2fbf34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fbf34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbf38: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x2fbf38u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2fbf3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FBF3Cu;
    SET_GPR_U32(ctx, 31, 0x2FBF44u);
    ctx->pc = 0x2FBF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FBF3Cu;
    // 0x2fbf40: 0x24050172  addiu       $a1, $zero, 0x172 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 370));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FBF3Cu, 0x2FBF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FBF44u;
label_2fbf44:
    // 0x2fbf44: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2fbf44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2fbf48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2fbf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2fbf4c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2fbf4cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2fbf50: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2fbf50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2fbf54: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2fbf54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2fbf58: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2fbf58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2fbf5c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2fbf5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2fbf60: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2fbf60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fbf64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2fbf64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fbf68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fbf68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fbf6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2fbf6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fbf70: 0x3e00008  jr          $ra
    ctx->pc = 0x2FBF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FBF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FBF70u;
        // 0x2fbf74: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FBF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FBF78u;
    // 0x2fbf78: 0x0  nop
    ctx->pc = 0x2fbf78u;
    // NOP
    // 0x2fbf7c: 0x0  nop
    ctx->pc = 0x2fbf7cu;
    // NOP
    ctx->pc = 0x2fbf80u;
}

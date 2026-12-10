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

// Function: sub_002FECA0
// Address: 0x2feca0 - 0x2ff030
void sub_002FECA0_0x2feca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FECA0_0x2feca0");
#endif

    switch (ctx->pc) {
        case 0x2fecd8u: goto label_2fecd8;
        case 0x2fece8u: goto label_2fece8;
        case 0x2fecf8u: goto label_2fecf8;
        case 0x2fed0cu: goto label_2fed0c;
        case 0x2fed34u: goto label_2fed34;
        case 0x2fed38u: goto label_2fed38;
        case 0x2fed3cu: goto label_2fed3c;
        case 0x2fed48u: goto label_2fed48;
        case 0x2fed5cu: goto label_2fed5c;
        case 0x2fed68u: goto label_2fed68;
        case 0x2fed70u: goto label_2fed70;
        case 0x2fed88u: goto label_2fed88;
        case 0x2fed9cu: goto label_2fed9c;
        case 0x2fedb4u: goto label_2fedb4;
        case 0x2fedc8u: goto label_2fedc8;
        case 0x2fedd4u: goto label_2fedd4;
        case 0x2fede4u: goto label_2fede4;
        case 0x2fedecu: goto label_2fedec;
        case 0x2fee00u: goto label_2fee00;
        case 0x2fee10u: goto label_2fee10;
        case 0x2fee20u: goto label_2fee20;
        case 0x2fee2cu: goto label_2fee2c;
        case 0x2fee3cu: goto label_2fee3c;
        case 0x2fee4cu: goto label_2fee4c;
        case 0x2fee58u: goto label_2fee58;
        case 0x2fee9cu: goto label_2fee9c;
        case 0x2feeacu: goto label_2feeac;
        case 0x2feebcu: goto label_2feebc;
        case 0x2feeccu: goto label_2feecc;
        case 0x2fef0cu: goto label_2fef0c;
        case 0x2fef34u: goto label_2fef34;
        case 0x2fef3cu: goto label_2fef3c;
        case 0x2fef4cu: goto label_2fef4c;
        case 0x2fef54u: goto label_2fef54;
        case 0x2fef6cu: goto label_2fef6c;
        case 0x2fef84u: goto label_2fef84;
        case 0x2fef94u: goto label_2fef94;
        case 0x2fefa8u: goto label_2fefa8;
        case 0x2fefb4u: goto label_2fefb4;
        case 0x2fefbcu: goto label_2fefbc;
        case 0x2fefc4u: goto label_2fefc4;
        case 0x2fefd4u: goto label_2fefd4;
        case 0x2feff0u: goto label_2feff0;
        case 0x2feffcu: goto label_2feffc;
        default: break;
    }

    ctx->pc = 0x2feca0u;

    // 0x2feca0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2feca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2feca4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2feca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2feca8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2feca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2fecac: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2fecacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2fecb0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2fecb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2fecb4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2fecb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2fecb8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2fecb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2fecbc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2fecbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2fecc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fecc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2fecc4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2fecc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2fecc8: 0x8c920044  lw          $s2, 0x44($a0)
    ctx->pc = 0x2fecc8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x2feccc: 0x8c910048  lw          $s1, 0x48($a0)
    ctx->pc = 0x2fecccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x2fecd0: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x2FECD0u;
    SET_GPR_U32(ctx, 31, 0x2FECD8u);
    ctx->pc = 0x2FECD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FECD0u;
    // 0x2fecd4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x2FECD0u, 0x2FECD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FECD8u;
label_2fecd8:
    // 0x2fecd8: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x2fecd8u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2fecdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fecdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fece0: 0xc0c718c  jal         func_31C630
    ctx->pc = 0x2FECE0u;
    SET_GPR_U32(ctx, 31, 0x2FECE8u);
    ctx->pc = 0x2FECE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FECE0u;
    // 0x2fece4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C630u, 0x2FECE0u, 0x2FECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FECE8u;
label_2fece8:
    // 0x2fece8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fece8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fecec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2fececu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fecf0: 0xc0c2828  jal         func_30A0A0
    ctx->pc = 0x2FECF0u;
    SET_GPR_U32(ctx, 31, 0x2FECF8u);
    ctx->pc = 0x2FECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FECF0u;
    // 0x2fecf4: 0x32a500ff  andi        $a1, $s5, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x30A0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30A0A0u, 0x2FECF0u, 0x2FECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FECF8u;
label_2fecf8:
    // 0x2fecf8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2fecf8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fecfc: 0x27a4009c  addiu       $a0, $sp, 0x9C
    ctx->pc = 0x2fecfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x2fed00: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2fed00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fed04: 0xc0c91c4  jal         func_324710
    ctx->pc = 0x2FED04u;
    SET_GPR_U32(ctx, 31, 0x2FED0Cu);
    ctx->pc = 0x2FED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FED04u;
    // 0x2fed08: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324710u, 0x2FED04u, 0x2FED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FED0Cu;
label_2fed0c:
    // 0x2fed0c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2FED0Cu;
    {
        const bool branch_taken_0x2fed0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fed0c) {
            ctx->pc = 0x2FED34u;
            goto label_2fed34;
        }
    }
    ctx->pc = 0x2FED14u;
    // 0x2fed14: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x2fed14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x2fed18: 0x8e43008c  lw          $v1, 0x8C($s2)
    ctx->pc = 0x2fed18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x2fed1c: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x2fed1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x2fed20: 0x628823  subu        $s1, $v1, $v0
    ctx->pc = 0x2fed20u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2fed24: 0x1e2000a7  bgtz        $s1, . + 4 + (0xA7 << 2)
    ctx->pc = 0x2FED24u;
    {
        const bool branch_taken_0x2fed24 = (GPR_S64(ctx, 17) > 0);
        if (branch_taken_0x2fed24) {
            ctx->pc = 0x2FEFC4u;
            goto label_2fefc4;
        }
    }
    ctx->pc = 0x2FED2Cu;
    // 0x2fed2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2FED2Cu;
    {
        const bool branch_taken_0x2fed2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FED2Cu;
        // 0x2fed30: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fed2c) {
            ctx->pc = 0x2FED38u;
            goto label_2fed38;
        }
    }
    ctx->pc = 0x2FED34u;
label_2fed34:
    // 0x2fed34: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2fed34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fed38:
    // 0x2fed38: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x2fed38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
label_2fed3c:
    // 0x2fed3c: 0x27a50094  addiu       $a1, $sp, 0x94
    ctx->pc = 0x2fed3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2fed40: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x2FED40u;
    SET_GPR_U32(ctx, 31, 0x2FED48u);
    ctx->pc = 0x2FED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FED40u;
    // 0x2fed44: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x2FED40u, 0x2FED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FED48u;
label_2fed48:
    // 0x2fed48: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x2fed48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2fed4c: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x2fed4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2fed50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fed50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fed54: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x2FED54u;
    SET_GPR_U32(ctx, 31, 0x2FED5Cu);
    ctx->pc = 0x2FED58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FED54u;
    // 0x2fed58: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x2FED54u, 0x2FED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FED5Cu;
label_2fed5c:
    // 0x2fed5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fed5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fed60: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x2FED60u;
    SET_GPR_U32(ctx, 31, 0x2FED68u);
    ctx->pc = 0x2FED64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FED60u;
    // 0x2fed64: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x2FED60u, 0x2FED68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FED68u;
label_2fed68:
    // 0x2fed68: 0xc0bcf40  jal         func_2F3D00
    ctx->pc = 0x2FED68u;
    SET_GPR_U32(ctx, 31, 0x2FED70u);
    ctx->pc = 0x2F3D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3D00u, 0x2FED68u, 0x2FED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FED70u;
label_2fed70:
    // 0x2fed70: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fed70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fed74: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fed74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fed78: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FED78u;
    {
        const bool branch_taken_0x2fed78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fed78) {
            ctx->pc = 0x2FED8Cu;
            goto label_2fed8c;
        }
    }
    ctx->pc = 0x2FED80u;
    // 0x2fed80: 0xc0c5b24  jal         func_316C90
    ctx->pc = 0x2FED80u;
    SET_GPR_U32(ctx, 31, 0x2FED88u);
    ctx->pc = 0x2FED84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FED80u;
    // 0x2fed84: 0x24045dc0  addiu       $a0, $zero, 0x5DC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316C90u, 0x2FED80u, 0x2FED88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FED88u;
label_2fed88:
    // 0x2fed88: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2fed88u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2fed8c:
    // 0x2fed8c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FED8Cu;
    {
        const bool branch_taken_0x2fed8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fed8c) {
            ctx->pc = 0x2FEDA4u;
            goto label_2feda4;
        }
    }
    ctx->pc = 0x2FED94u;
    // 0x2fed94: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x2FED94u;
    SET_GPR_U32(ctx, 31, 0x2FED9Cu);
    ctx->pc = 0x2FED98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FED94u;
    // 0x2fed98: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x2FED94u, 0x2FED9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FED9Cu;
label_2fed9c:
    // 0x2fed9c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fed9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2feda0: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2feda0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2feda4:
    // 0x2feda4: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FEDA4u;
    {
        const bool branch_taken_0x2feda4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2feda4) {
            ctx->pc = 0x2FEDBCu;
            goto label_2fedbc;
        }
    }
    ctx->pc = 0x2FEDACu;
    // 0x2fedac: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x2FEDACu;
    SET_GPR_U32(ctx, 31, 0x2FEDB4u);
    ctx->pc = 0x2FEDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEDACu;
    // 0x2fedb0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x2FEDACu, 0x2FEDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEDB4u;
label_2fedb4:
    // 0x2fedb4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fedb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fedb8: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fedb8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2fedbc:
    // 0x2fedbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fedbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fedc0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FEDC0u;
    SET_GPR_U32(ctx, 31, 0x2FEDC8u);
    ctx->pc = 0x2FEDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEDC0u;
    // 0x2fedc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FEDC0u, 0x2FEDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEDC8u;
label_2fedc8:
    // 0x2fedc8: 0xc7ad0094  lwc1        $f13, 0x94($sp)
    ctx->pc = 0x2fedc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2fedcc: 0xc0c9060  jal         func_324180
    ctx->pc = 0x2FEDCCu;
    SET_GPR_U32(ctx, 31, 0x2FEDD4u);
    ctx->pc = 0x2FEDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEDCCu;
    // 0x2fedd0: 0xc7ac0098  lwc1        $f12, 0x98($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x2FEDCCu, 0x2FEDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEDD4u;
label_2fedd4:
    // 0x2fedd4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fedd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fedd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fedd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2feddc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FEDDCu;
    SET_GPR_U32(ctx, 31, 0x2FEDE4u);
    ctx->pc = 0x2FEDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEDDCu;
    // 0x2fede0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FEDDCu, 0x2FEDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEDE4u;
label_2fede4:
    // 0x2fede4: 0xc0bcc58  jal         func_2F3160
    ctx->pc = 0x2FEDE4u;
    SET_GPR_U32(ctx, 31, 0x2FEDECu);
    ctx->pc = 0x2F3160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3160u, 0x2FEDE4u, 0x2FEDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEDECu;
label_2fedec:
    // 0x2fedec: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fedecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fedf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fedf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fedf4: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fedf4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fedf8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FEDF8u;
    SET_GPR_U32(ctx, 31, 0x2FEE00u);
    ctx->pc = 0x2FEDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEDF8u;
    // 0x2fedfc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FEDF8u, 0x2FEE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEE00u;
label_2fee00:
    // 0x2fee00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fee00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fee04: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2fee04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2fee08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FEE08u;
    SET_GPR_U32(ctx, 31, 0x2FEE10u);
    ctx->pc = 0x2FEE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEE08u;
    // 0x2fee0c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FEE08u, 0x2FEE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEE10u;
label_2fee10:
    // 0x2fee10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fee10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fee14: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2fee14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2fee18: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FEE18u;
    SET_GPR_U32(ctx, 31, 0x2FEE20u);
    ctx->pc = 0x2FEE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEE18u;
    // 0x2fee1c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FEE18u, 0x2FEE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEE20u;
label_2fee20:
    // 0x2fee20: 0xc7ad0094  lwc1        $f13, 0x94($sp)
    ctx->pc = 0x2fee20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2fee24: 0xc0c90a4  jal         func_324290
    ctx->pc = 0x2FEE24u;
    SET_GPR_U32(ctx, 31, 0x2FEE2Cu);
    ctx->pc = 0x2FEE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEE24u;
    // 0x2fee28: 0xc7ac0098  lwc1        $f12, 0x98($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324290u, 0x2FEE24u, 0x2FEE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEE2Cu;
label_2fee2c:
    // 0x2fee2c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fee2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fee30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fee30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fee34: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FEE34u;
    SET_GPR_U32(ctx, 31, 0x2FEE3Cu);
    ctx->pc = 0x2FEE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEE34u;
    // 0x2fee38: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FEE34u, 0x2FEE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEE3Cu;
label_2fee3c:
    // 0x2fee3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fee3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fee40: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2fee40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2fee44: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FEE44u;
    SET_GPR_U32(ctx, 31, 0x2FEE4Cu);
    ctx->pc = 0x2FEE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEE44u;
    // 0x2fee48: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FEE44u, 0x2FEE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEE4Cu;
label_2fee4c:
    // 0x2fee4c: 0xc7ad0094  lwc1        $f13, 0x94($sp)
    ctx->pc = 0x2fee4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2fee50: 0xc0c9060  jal         func_324180
    ctx->pc = 0x2FEE50u;
    SET_GPR_U32(ctx, 31, 0x2FEE58u);
    ctx->pc = 0x2FEE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEE50u;
    // 0x2fee54: 0xc7ac0098  lwc1        $f12, 0x98($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x2FEE50u, 0x2FEE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEE58u;
label_2fee58:
    // 0x2fee58: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fee58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fee5c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2fee5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fee60: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x2FEE60u;
    {
        const bool branch_taken_0x2fee60 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fee60) {
            ctx->pc = 0x2FEE90u;
            goto label_2fee90;
        }
    }
    ctx->pc = 0x2FEE68u;
    // 0x2fee68: 0xc7a00098  lwc1        $f0, 0x98($sp)
    ctx->pc = 0x2fee68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2fee6c: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2fee6cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2fee70: 0x3c0245d0  lui         $v0, 0x45D0
    ctx->pc = 0x2fee70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17872 << 16));
    // 0x2fee74: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x2fee74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x2fee78: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2fee78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2fee7c: 0x0  nop
    ctx->pc = 0x2fee7cu;
    // NOP
    // 0x2fee80: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2fee80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fee84: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2FEE84u;
    {
        const bool branch_taken_0x2fee84 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FEE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEE84u;
        // 0x2fee88: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fee84) {
            ctx->pc = 0x2FEE90u;
            goto label_2fee90;
        }
    }
    ctx->pc = 0x2FEE8Cu;
    // 0x2fee8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2fee8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fee90:
    // 0x2fee90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fee90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fee94: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FEE94u;
    SET_GPR_U32(ctx, 31, 0x2FEE9Cu);
    ctx->pc = 0x2FEE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEE94u;
    // 0x2fee98: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FEE94u, 0x2FEE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEE9Cu;
label_2fee9c:
    // 0x2fee9c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2fee9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2feea0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2feea0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2feea4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FEEA4u;
    SET_GPR_U32(ctx, 31, 0x2FEEACu);
    ctx->pc = 0x2FEEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEEA4u;
    // 0x2feea8: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FEEA4u, 0x2FEEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEEACu;
label_2feeac:
    // 0x2feeac: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2feeacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2feeb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2feeb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2feeb4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FEEB4u;
    SET_GPR_U32(ctx, 31, 0x2FEEBCu);
    ctx->pc = 0x2FEEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEEB4u;
    // 0x2feeb8: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FEEB4u, 0x2FEEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEEBCu;
label_2feebc:
    // 0x2feebc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2feebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2feec0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2feec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2feec4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FEEC4u;
    SET_GPR_U32(ctx, 31, 0x2FEECCu);
    ctx->pc = 0x2FEEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEEC4u;
    // 0x2feec8: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FEEC4u, 0x2FEECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEECCu;
label_2feecc:
    // 0x2feecc: 0x92430078  lbu         $v1, 0x78($s2)
    ctx->pc = 0x2feeccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x2feed0: 0x32a200ff  andi        $v0, $s5, 0xFF
    ctx->pc = 0x2feed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x2feed4: 0x433026  xor         $a2, $v0, $v1
    ctx->pc = 0x2feed4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x2feed8: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x2feed8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x2feedc: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x2FEEDCu;
    {
        const bool branch_taken_0x2feedc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2feedc) {
            ctx->pc = 0x2FEF00u;
            goto label_2fef00;
        }
    }
    ctx->pc = 0x2FEEE4u;
    // 0x2feee4: 0xc7a10098  lwc1        $f1, 0x98($sp)
    ctx->pc = 0x2feee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2feee8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2feee8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2feeec: 0x0  nop
    ctx->pc = 0x2feeecu;
    // NOP
    // 0x2feef0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2feef0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2feef4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2FEEF4u;
    {
        const bool branch_taken_0x2feef4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FEEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEEF4u;
        // 0x2feef8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2feef4) {
            ctx->pc = 0x2FEF00u;
            goto label_2fef00;
        }
    }
    ctx->pc = 0x2FEEFCu;
    // 0x2feefc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2feefcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fef00:
    // 0x2fef00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fef00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fef04: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FEF04u;
    SET_GPR_U32(ctx, 31, 0x2FEF0Cu);
    ctx->pc = 0x2FEF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEF04u;
    // 0x2fef08: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FEF04u, 0x2FEF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEF0Cu;
label_2fef0c:
    // 0x2fef0c: 0xc7a10098  lwc1        $f1, 0x98($sp)
    ctx->pc = 0x2fef0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2fef10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2fef10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2fef14: 0x0  nop
    ctx->pc = 0x2fef14u;
    // NOP
    // 0x2fef18: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2fef18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2fef1c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x2FEF1Cu;
    {
        const bool branch_taken_0x2fef1c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FEF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEF1Cu;
        // 0x2fef20: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fef1c) {
            ctx->pc = 0x2FEF28u;
            goto label_2fef28;
        }
    }
    ctx->pc = 0x2FEF24u;
    // 0x2fef24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2fef24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2fef28:
    // 0x2fef28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fef28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fef2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FEF2Cu;
    SET_GPR_U32(ctx, 31, 0x2FEF34u);
    ctx->pc = 0x2FEF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEF2Cu;
    // 0x2fef30: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FEF2Cu, 0x2FEF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEF34u;
label_2fef34:
    // 0x2fef34: 0xc0c931c  jal         func_324C70
    ctx->pc = 0x2FEF34u;
    SET_GPR_U32(ctx, 31, 0x2FEF3Cu);
    ctx->pc = 0x2FEF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEF34u;
    // 0x2fef38: 0x26440074  addiu       $a0, $s2, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324C70u, 0x2FEF34u, 0x2FEF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEF3Cu;
label_2fef3c:
    // 0x2fef3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2fef3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fef40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fef40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fef44: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FEF44u;
    SET_GPR_U32(ctx, 31, 0x2FEF4Cu);
    ctx->pc = 0x2FEF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEF44u;
    // 0x2fef48: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FEF44u, 0x2FEF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEF4Cu;
label_2fef4c:
    // 0x2fef4c: 0xc0bd16c  jal         func_2F45B0
    ctx->pc = 0x2FEF4Cu;
    SET_GPR_U32(ctx, 31, 0x2FEF54u);
    ctx->pc = 0x2FEF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEF4Cu;
    // 0x2fef50: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F45B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F45B0u, 0x2FEF4Cu, 0x2FEF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEF54u;
label_2fef54:
    // 0x2fef54: 0x28520200  slti        $s2, $v0, 0x200
    ctx->pc = 0x2fef54u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)512) ? 1 : 0);
    // 0x2fef58: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2fef58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fef5c: 0x3c024a10  lui         $v0, 0x4A10
    ctx->pc = 0x2fef5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18960 << 16));
    // 0x2fef60: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2fef60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2fef64: 0xc0c94a8  jal         func_3252A0
    ctx->pc = 0x2FEF64u;
    SET_GPR_U32(ctx, 31, 0x2FEF6Cu);
    ctx->pc = 0x2FEF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEF64u;
    // 0x2fef68: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3252A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3252A0u, 0x2FEF64u, 0x2FEF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEF6Cu;
label_2fef6c:
    // 0x2fef6c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2fef6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2fef70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2fef70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fef74: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2fef74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2fef78: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x2fef78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2fef7c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2FEF7Cu;
    SET_GPR_U32(ctx, 31, 0x2FEF84u);
    ctx->pc = 0x2FEF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEF7Cu;
    // 0x2fef80: 0x2423024  and         $a2, $s2, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2FEF7Cu, 0x2FEF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEF84u;
label_2fef84:
    // 0x2fef84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2fef84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fef88: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x2fef88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2fef8c: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x2FEF8Cu;
    SET_GPR_U32(ctx, 31, 0x2FEF94u);
    ctx->pc = 0x2FEF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEF8Cu;
    // 0x2fef90: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x2FEF8Cu, 0x2FEF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEF94u;
label_2fef94:
    // 0x2fef94: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2FEF94u;
    {
        const bool branch_taken_0x2fef94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fef94) {
            ctx->pc = 0x2FEFB4u;
            goto label_2fefb4;
        }
    }
    ctx->pc = 0x2FEF9Cu;
    // 0x2fef9c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2fef9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2fefa0: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x2FEFA0u;
    SET_GPR_U32(ctx, 31, 0x2FEFA8u);
    ctx->pc = 0x2FEFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEFA0u;
    // 0x2fefa4: 0x3444000a  ori         $a0, $v0, 0xA (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x2FEFA0u, 0x2FEFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEFA8u;
label_2fefa8:
    // 0x2fefa8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2fefa8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2fefac: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x2FEFACu;
    SET_GPR_U32(ctx, 31, 0x2FEFB4u);
    ctx->pc = 0x2FEFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEFACu;
    // 0x2fefb0: 0x34440011  ori         $a0, $v0, 0x11 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x2FEFACu, 0x2FEFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEFB4u;
label_2fefb4:
    // 0x2fefb4: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2FEFB4u;
    SET_GPR_U32(ctx, 31, 0x2FEFBCu);
    ctx->pc = 0x2FEFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEFB4u;
    // 0x2fefb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2FEFB4u, 0x2FEFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEFBCu;
label_2fefbc:
    // 0x2fefbc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2FEFBCu;
    {
        const bool branch_taken_0x2fefbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEFBCu;
        // 0x2fefc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fefbc) {
            ctx->pc = 0x2FEFFCu;
            goto label_2feffc;
        }
    }
    ctx->pc = 0x2FEFC4u;
label_2fefc4:
    // 0x2fefc4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2fefc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2fefc8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2fefc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2fefcc: 0xc0c9160  jal         func_324580
    ctx->pc = 0x2FEFCCu;
    SET_GPR_U32(ctx, 31, 0x2FEFD4u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x2FEFCCu, 0x2FEFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEFD4u;
label_2fefd4:
    // 0x2fefd4: 0x51a02a  slt         $s4, $v0, $s1
    ctx->pc = 0x2fefd4u;
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2fefd8: 0x1280ff57  beqz        $s4, . + 4 + (-0xA9 << 2)
    ctx->pc = 0x2FEFD8u;
    {
        const bool branch_taken_0x2fefd8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fefd8) {
            ctx->pc = 0x2FED38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fed38;
        }
    }
    ctx->pc = 0x2FEFE0u;
    // 0x2fefe0: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x2fefe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x2fefe4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2fefe4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2fefe8: 0xc0c9160  jal         func_324580
    ctx->pc = 0x2FEFE8u;
    SET_GPR_U32(ctx, 31, 0x2FEFF0u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x2FEFE8u, 0x2FEFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEFF0u;
label_2feff0:
    // 0x2feff0: 0x222a02a  slt         $s4, $s1, $v0
    ctx->pc = 0x2feff0u;
    SET_GPR_U64(ctx, 20, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2feff4: 0x1000ff51  b           . + 4 + (-0xAF << 2)
    ctx->pc = 0x2FEFF4u;
    {
        const bool branch_taken_0x2feff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEFF4u;
        // 0x2feff8: 0x27a40098  addiu       $a0, $sp, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2feff4) {
            ctx->pc = 0x2FED3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2fed3c;
        }
    }
    ctx->pc = 0x2FEFFCu;
label_2feffc:
    // 0x2feffc: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2feffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2ff000: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2ff000u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2ff004: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2ff004u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ff008: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2ff008u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ff00c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ff00cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ff010: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ff010u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ff014: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ff014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ff018: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ff018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ff01c: 0x3e00008  jr          $ra
    ctx->pc = 0x2FF01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FF020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FF01Cu;
        // 0x2ff020: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FF01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FF024u;
    // 0x2ff024: 0x0  nop
    ctx->pc = 0x2ff024u;
    // NOP
    // 0x2ff028: 0x0  nop
    ctx->pc = 0x2ff028u;
    // NOP
    // 0x2ff02c: 0x0  nop
    ctx->pc = 0x2ff02cu;
    // NOP
    ctx->pc = 0x2ff030u;
}

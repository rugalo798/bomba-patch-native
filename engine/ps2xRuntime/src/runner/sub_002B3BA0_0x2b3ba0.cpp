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

// Function: sub_002B3BA0
// Address: 0x2b3ba0 - 0x2b3c90
void sub_002B3BA0_0x2b3ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B3BA0_0x2b3ba0");
#endif

    switch (ctx->pc) {
        case 0x2b3bc4u: goto label_2b3bc4;
        case 0x2b3bdcu: goto label_2b3bdc;
        case 0x2b3bf4u: goto label_2b3bf4;
        case 0x2b3c00u: goto label_2b3c00;
        case 0x2b3c08u: goto label_2b3c08;
        case 0x2b3c10u: goto label_2b3c10;
        case 0x2b3c1cu: goto label_2b3c1c;
        case 0x2b3c24u: goto label_2b3c24;
        case 0x2b3c48u: goto label_2b3c48;
        case 0x2b3c6cu: goto label_2b3c6c;
        default: break;
    }

    ctx->pc = 0x2b3ba0u;

    // 0x2b3ba0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b3ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2b3ba4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2b3ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2b3ba8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b3ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b3bac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2b3bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2b3bb0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2b3bb0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3bb4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b3bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2b3bb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b3bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b3bbc: 0xc2f7524  jal         func_BDD490
    ctx->pc = 0x2B3BBCu;
    SET_GPR_U32(ctx, 31, 0x2B3BC4u);
    ctx->pc = 0x2B3BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3BBCu;
    // 0x2b3bc0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B3BBCu, 0x2B3BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3BC4u;
label_2b3bc4:
    // 0x2b3bc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b3bc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3bc8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b3bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3bcc: 0x1282000e  beq         $s4, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2B3BCCu;
    {
        const bool branch_taken_0x2b3bcc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B3BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3BCCu;
        // 0x2b3bd0: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3bcc) {
            ctx->pc = 0x2B3C08u;
            goto label_2b3c08;
        }
    }
    ctx->pc = 0x2B3BD4u;
    // 0x2b3bd4: 0xc2f73c4  jal         func_BDCF10
    ctx->pc = 0x2B3BD4u;
    SET_GPR_U32(ctx, 31, 0x2B3BDCu);
    ctx->pc = 0x2B3BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3BD4u;
    // 0x2b3bd8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B3BD4u, 0x2B3BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3BDCu;
label_2b3bdc:
    // 0x2b3bdc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b3bdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3be0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2b3be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2b3be4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B3BE4u;
    {
        const bool branch_taken_0x2b3be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b3be4) {
            ctx->pc = 0x2B3C08u;
            goto label_2b3c08;
        }
    }
    ctx->pc = 0x2B3BECu;
    // 0x2b3bec: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B3BECu;
    SET_GPR_U32(ctx, 31, 0x2B3BF4u);
    ctx->pc = 0x2B3BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3BECu;
    // 0x2b3bf0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B3BECu, 0x2B3BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3BF4u;
label_2b3bf4:
    // 0x2b3bf4: 0x234082b  sltu        $at, $s1, $s4
    ctx->pc = 0x2b3bf4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x2b3bf8: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B3BF8u;
    {
        const bool branch_taken_0x2b3bf8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B3BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3BF8u;
        // 0x2b3bfc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3bf8) {
            ctx->pc = 0x2B3C10u;
            goto label_2b3c10;
        }
    }
    ctx->pc = 0x2B3C00u;
label_2b3c00:
    // 0x2b3c00: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2B3C00u;
    {
        const bool branch_taken_0x2b3c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3C00u;
        // 0x2b3c04: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3c00) {
            ctx->pc = 0x2B3C6Cu;
            goto label_2b3c6c;
        }
    }
    ctx->pc = 0x2B3C08u;
label_2b3c08:
    // 0x2b3c08: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2B3C08u;
    {
        const bool branch_taken_0x2b3c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B3C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3C08u;
        // 0x2b3c0c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b3c08) {
            ctx->pc = 0x2B3C6Cu;
            goto label_2b3c6c;
        }
    }
    ctx->pc = 0x2B3C10u;
label_2b3c10:
    // 0x2b3c10: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2b3c10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3c14: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2b3c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2b3c18: 0x8c525e58  lw          $s2, 0x5E58($v0)
    ctx->pc = 0x2b3c18u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0xC75E58u));
label_2b3c1c:
    // 0x2b3c1c: 0xc2f73c0  jal         func_BDCF00
    ctx->pc = 0x2B3C1Cu;
    SET_GPR_U32(ctx, 31, 0x2B3C24u);
    ctx->pc = 0x2B3C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3C1Cu;
    // 0x2b3c20: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B3C1Cu, 0x2B3C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3C24u;
label_2b3c24:
    // 0x2b3c24: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b3c24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2b3c28: 0x1602fff5  bne         $s0, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x2B3C28u;
    {
        const bool branch_taken_0x2b3c28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b3c28) {
            ctx->pc = 0x2B3C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3c00;
        }
    }
    ctx->pc = 0x2B3C30u;
    // 0x2b3c30: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2b3c30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
    // 0x2b3c34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2b3c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3c38: 0x24a55e40  addiu       $a1, $a1, 0x5E40
    ctx->pc = 0x2b3c38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24128));
    // 0x2b3c3c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b3c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3c40: 0xc2f7480  jal         func_BDD200
    ctx->pc = 0x2B3C40u;
    SET_GPR_U32(ctx, 31, 0x2B3C48u);
    ctx->pc = 0x2B3C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3C40u;
    // 0x2b3c44: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD200u, 0x2B3C40u, 0x2B3C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3C48u;
label_2b3c48:
    // 0x2b3c48: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2b3c48u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3c4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b3c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b3c50: 0x1282ffeb  beq         $s4, $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2B3C50u;
    {
        const bool branch_taken_0x2b3c50 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b3c50) {
            ctx->pc = 0x2B3C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3c00;
        }
    }
    ctx->pc = 0x2B3C58u;
    // 0x2b3c58: 0x234082b  sltu        $at, $s1, $s4
    ctx->pc = 0x2b3c58u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x2b3c5c: 0x1420ffef  bnez        $at, . + 4 + (-0x11 << 2)
    ctx->pc = 0x2B3C5Cu;
    {
        const bool branch_taken_0x2b3c5c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b3c5c) {
            ctx->pc = 0x2B3C1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3c1c;
        }
    }
    ctx->pc = 0x2B3C64u;
    // 0x2b3c64: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x2B3C64u;
    {
        const bool branch_taken_0x2b3c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b3c64) {
            ctx->pc = 0x2B3C00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b3c00;
        }
    }
    ctx->pc = 0x2B3C6Cu;
label_2b3c6c:
    // 0x2b3c6c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2b3c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b3c70: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b3c70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b3c74: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2b3c74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b3c78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b3c78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b3c7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b3c7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b3c80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b3c80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b3c84: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3C84u;
        // 0x2b3c88: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3C8Cu;
    // 0x2b3c8c: 0x0  nop
    ctx->pc = 0x2b3c8cu;
    // NOP
    ctx->pc = 0x2b3c90u;
}

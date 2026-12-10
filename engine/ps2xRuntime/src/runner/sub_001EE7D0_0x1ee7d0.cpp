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

// Function: sub_001EE7D0
// Address: 0x1ee7d0 - 0x1ee900
void sub_001EE7D0_0x1ee7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE7D0_0x1ee7d0");
#endif

    switch (ctx->pc) {
        case 0x1ee7ecu: goto label_1ee7ec;
        case 0x1ee7f4u: goto label_1ee7f4;
        case 0x1ee7fcu: goto label_1ee7fc;
        case 0x1ee850u: goto label_1ee850;
        case 0x1ee860u: goto label_1ee860;
        case 0x1ee894u: goto label_1ee894;
        case 0x1ee8a8u: goto label_1ee8a8;
        case 0x1ee8d0u: goto label_1ee8d0;
        default: break;
    }

    ctx->pc = 0x1ee7d0u;

    // 0x1ee7d0: 0x8f839c88  lw          $v1, -0x6378($gp)
    ctx->pc = 0x1ee7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941832)));
    // 0x1ee7d4: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1EE7D4u;
    {
        const bool branch_taken_0x1ee7d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee7d4) {
            ctx->pc = 0x1EE7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE7D4u;
            // 0x1ee7d8: 0xaf849c88  sw          $a0, -0x6378($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294941832), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE7F4u;
            goto label_1ee7f4;
        }
    }
    ctx->pc = 0x1EE7DCu;
    // 0x1ee7dc: 0x8f839c8c  lw          $v1, -0x6374($gp)
    ctx->pc = 0x1ee7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941836)));
    // 0x1ee7e0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1ee7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1ee7e4: 0x8f839c8c  lw          $v1, -0x6374($gp)
    ctx->pc = 0x1ee7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941836)));
    // 0x1ee7e8: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x1ee7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
label_1ee7ec:
    // 0x1ee7ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE7ECu;
    {
        const bool branch_taken_0x1ee7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE7ECu;
        // 0x1ee7f0: 0xaf849c8c  sw          $a0, -0x6374($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941836), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee7ec) {
            ctx->pc = 0x1EE7FCu;
            goto label_1ee7fc;
        }
    }
    ctx->pc = 0x1EE7F4u;
label_1ee7f4:
    // 0x1ee7f4: 0x1000fffd  b           . + 4 + (-0x3 << 2)
    ctx->pc = 0x1EE7F4u;
    {
        const bool branch_taken_0x1ee7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE7F4u;
        // 0x1ee7f8: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee7f4) {
            ctx->pc = 0x1EE7ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee7ec;
        }
    }
    ctx->pc = 0x1EE7FCu;
label_1ee7fc:
    // 0x1ee7fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE7FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE804u;
    // 0x1ee804: 0x0  nop
    ctx->pc = 0x1ee804u;
    // NOP
    // 0x1ee808: 0x0  nop
    ctx->pc = 0x1ee808u;
    // NOP
    // 0x1ee80c: 0x0  nop
    ctx->pc = 0x1ee80cu;
    // NOP
    // 0x1ee810: 0xaf809c88  sw          $zero, -0x6378($gp)
    ctx->pc = 0x1ee810u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941832), GPR_U32(ctx, 0));
    // 0x1ee814: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE814u;
        // 0x1ee818: 0xaf809c8c  sw          $zero, -0x6374($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941836), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE81Cu;
    // 0x1ee81c: 0x0  nop
    ctx->pc = 0x1ee81cu;
    // NOP
    // 0x1ee820: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1ee820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1ee824: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ee824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1ee828: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ee828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ee82c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ee82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ee830: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1ee830u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee834: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ee834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ee838: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ee838u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee83c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ee83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ee840: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x1ee840u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee844: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ee844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ee848: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ee848u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee84c: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x1ee84cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1ee850:
    // 0x1ee850: 0x96820000  lhu         $v0, 0x0($s4)
    ctx->pc = 0x1ee850u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1ee854: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1ee854u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee858: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1EE858u;
    {
        const bool branch_taken_0x1ee858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE858u;
        // 0x1ee85c: 0x26840002  addiu       $a0, $s4, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee858) {
            ctx->pc = 0x1EE880u;
            goto label_1ee880;
        }
    }
    ctx->pc = 0x1EE860u;
label_1ee860:
    // 0x1ee860: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1ee860u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ee864: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ee864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ee868: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x1ee868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1ee86c: 0x0  nop
    ctx->pc = 0x1ee86cu;
    // NOP
    // 0x1ee870: 0x0  nop
    ctx->pc = 0x1ee870u;
    // NOP
    // 0x1ee874: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1EE874u;
    {
        const bool branch_taken_0x1ee874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee874) {
            ctx->pc = 0x1EE860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee860;
        }
    }
    ctx->pc = 0x1EE87Cu;
    // 0x1ee87c: 0x0  nop
    ctx->pc = 0x1ee87cu;
    // NOP
label_1ee880:
    // 0x1ee880: 0x223082a  slt         $at, $s1, $v1
    ctx->pc = 0x1ee880u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1ee884: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1EE884u;
    {
        const bool branch_taken_0x1ee884 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ee884) {
            ctx->pc = 0x1EE8D0u;
            goto label_1ee8d0;
        }
    }
    ctx->pc = 0x1EE88Cu;
    // 0x1ee88c: 0xc07ba40  jal         func_1EE900
    ctx->pc = 0x1EE88Cu;
    SET_GPR_U32(ctx, 31, 0x1EE894u);
    ctx->pc = 0x1EE890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE88Cu;
    // 0x1ee890: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EE900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EE900u, 0x1EE88Cu, 0x1EE894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE894u;
label_1ee894:
    // 0x1ee894: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1ee894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ee898: 0x3062ff00  andi        $v0, $v1, 0xFF00
    ctx->pc = 0x1ee898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65280);
    // 0x1ee89c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EE89Cu;
    {
        const bool branch_taken_0x1ee89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee89c) {
            ctx->pc = 0x1EE8C0u;
            goto label_1ee8c0;
        }
    }
    ctx->pc = 0x1EE8A4u;
    // 0x1ee8a4: 0x0  nop
    ctx->pc = 0x1ee8a4u;
    // NOP
label_1ee8a8:
    // 0x1ee8a8: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x1ee8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1ee8ac: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1ee8acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1ee8b0: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x1ee8b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1ee8b4: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x1EE8B4u;
    {
        const bool branch_taken_0x1ee8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE8B4u;
        // 0x1ee8b8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee8b4) {
            ctx->pc = 0x1EE850u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee850;
        }
    }
    ctx->pc = 0x1EE8BCu;
    // 0x1ee8bc: 0x0  nop
    ctx->pc = 0x1ee8bcu;
    // NOP
label_1ee8c0:
    // 0x1ee8c0: 0x31203  sra         $v0, $v1, 8
    ctx->pc = 0x1ee8c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 8));
    // 0x1ee8c4: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x1ee8c4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1ee8c8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1EE8C8u;
    {
        const bool branch_taken_0x1ee8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE8C8u;
        // 0x1ee8cc: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee8c8) {
            ctx->pc = 0x1EE8A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee8a8;
        }
    }
    ctx->pc = 0x1EE8D0u;
label_1ee8d0:
    // 0x1ee8d0: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x1ee8d0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1ee8d4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1ee8d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee8d8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ee8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ee8dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ee8dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ee8e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ee8e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ee8e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ee8e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ee8e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ee8e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee8ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ee8ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee8f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE8F0u;
        // 0x1ee8f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE8F8u;
    // 0x1ee8f8: 0x0  nop
    ctx->pc = 0x1ee8f8u;
    // NOP
    // 0x1ee8fc: 0x0  nop
    ctx->pc = 0x1ee8fcu;
    // NOP
    ctx->pc = 0x1ee900u;
}

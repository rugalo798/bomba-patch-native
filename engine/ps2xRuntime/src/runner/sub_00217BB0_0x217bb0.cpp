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

// Function: sub_00217BB0
// Address: 0x217bb0 - 0x217c60
void sub_00217BB0_0x217bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00217BB0_0x217bb0");
#endif

    switch (ctx->pc) {
        case 0x217becu: goto label_217bec;
        case 0x217c18u: goto label_217c18;
        case 0x217c28u: goto label_217c28;
        case 0x217c38u: goto label_217c38;
        case 0x217c40u: goto label_217c40;
        default: break;
    }

    ctx->pc = 0x217bb0u;

    // 0x217bb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x217bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x217bb4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x217bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x217bb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x217bb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x217bbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x217bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x217bc0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x217bc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217bc4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x217bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x217bc8: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x217bc8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x217bcc: 0x3c100052  lui         $s0, 0x52
    ctx->pc = 0x217bccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)82 << 16));
    // 0x217bd0: 0x26108ea0  addiu       $s0, $s0, -0x7160
    ctx->pc = 0x217bd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938272));
    // 0x217bd4: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x217BD4u;
    {
        const bool branch_taken_0x217bd4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217BD4u;
        // 0x217bd8: 0x2631bfa0  addiu       $s1, $s1, -0x4060 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294950816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217bd4) {
            ctx->pc = 0x217C28u;
            goto label_217c28;
        }
    }
    ctx->pc = 0x217BDCu;
    // 0x217bdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x217bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217be0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x217be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217be4: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x217BE4u;
    SET_GPR_U32(ctx, 31, 0x217BECu);
    ctx->pc = 0x217BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217BE4u;
    // 0x217be8: 0x2406008c  addiu       $a2, $zero, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x217BE4u, 0x217BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217BECu;
label_217bec:
    // 0x217bec: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x217becu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x217bf0: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x217bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x217bf4: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x217bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x217bf8: 0x244287c0  addiu       $v0, $v0, -0x7840
    ctx->pc = 0x217bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936512));
    // 0x217bfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x217bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x217c00: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x217c00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c04: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x217c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x217c08: 0x24a57c60  addiu       $a1, $a1, 0x7C60
    ctx->pc = 0x217c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31840));
    // 0x217c0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x217c0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c10: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x217C10u;
    SET_GPR_U32(ctx, 31, 0x217C18u);
    ctx->pc = 0x217C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217C10u;
    // 0x217c14: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x217C10u, 0x217C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217C18u;
label_217c18:
    // 0x217c18: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x217c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x217c1c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x217c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217c20: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x217C20u;
    {
        const bool branch_taken_0x217c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217C20u;
        // 0x217c24: 0xa0640084  sb          $a0, 0x84($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 132), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217c20) {
            ctx->pc = 0x217C40u;
            goto label_217c40;
        }
    }
    ctx->pc = 0x217C28u;
label_217c28:
    // 0x217c28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x217c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x217c2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c30: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x217C30u;
    SET_GPR_U32(ctx, 31, 0x217C38u);
    ctx->pc = 0x217C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217C30u;
    // 0x217c34: 0x2406008c  addiu       $a2, $zero, 0x8C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x217C30u, 0x217C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217C38u;
label_217c38:
    // 0x217c38: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x217C38u;
    {
        const bool branch_taken_0x217c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x217c38) {
            ctx->pc = 0x217BECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_217bec;
        }
    }
    ctx->pc = 0x217C40u;
label_217c40:
    // 0x217c40: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x217c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x217c44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x217c44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x217c48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x217c48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x217c4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x217c4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x217c50: 0x3e00008  jr          $ra
    ctx->pc = 0x217C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217C50u;
        // 0x217c54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217C58u;
    // 0x217c58: 0x0  nop
    ctx->pc = 0x217c58u;
    // NOP
    // 0x217c5c: 0x0  nop
    ctx->pc = 0x217c5cu;
    // NOP
    ctx->pc = 0x217c60u;
}

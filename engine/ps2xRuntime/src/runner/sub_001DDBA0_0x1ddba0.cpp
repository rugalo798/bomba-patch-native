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

// Function: sub_001DDBA0
// Address: 0x1ddba0 - 0x1ddc10
void sub_001DDBA0_0x1ddba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DDBA0_0x1ddba0");
#endif

    switch (ctx->pc) {
        case 0x1ddbc8u: goto label_1ddbc8;
        case 0x1ddbe0u: goto label_1ddbe0;
        case 0x1ddbe8u: goto label_1ddbe8;
        case 0x1ddbf0u: goto label_1ddbf0;
        default: break;
    }

    ctx->pc = 0x1ddba0u;

    // 0x1ddba0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ddba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ddba4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ddba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ddba8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ddba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ddbac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ddbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ddbb0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1ddbb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddbb4: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1DDBB4u;
    {
        const bool branch_taken_0x1ddbb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDBB4u;
        // 0x1ddbb8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddbb4) {
            ctx->pc = 0x1DDBE8u;
            goto label_1ddbe8;
        }
    }
    ctx->pc = 0x1DDBBCu;
    // 0x1ddbbc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1ddbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ddbc0: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1DDBC0u;
    SET_GPR_U32(ctx, 31, 0x1DDBC8u);
    ctx->pc = 0x1DDBC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDBC0u;
    // 0x1ddbc4: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1DDBC0u, 0x1DDBC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDBC8u;
label_1ddbc8:
    // 0x1ddbc8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x1ddbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x1ddbcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ddbccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ddbd0: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ddbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1ddbd4: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1ddbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ddbd8: 0xc07765c  jal         func_1DD970
    ctx->pc = 0x1DDBD8u;
    SET_GPR_U32(ctx, 31, 0x1DDBE0u);
    ctx->pc = 0x1DDBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DDBD8u;
    // 0x1ddbdc: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD970u, 0x1DDBD8u, 0x1DDBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDBE0u;
label_1ddbe0:
    // 0x1ddbe0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1DDBE0u;
    {
        const bool branch_taken_0x1ddbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DDBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDBE0u;
        // 0x1ddbe4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ddbe0) {
            ctx->pc = 0x1DDBF4u;
            goto label_1ddbf4;
        }
    }
    ctx->pc = 0x1DDBE8u;
label_1ddbe8:
    // 0x1ddbe8: 0xc077704  jal         func_1DDC10
    ctx->pc = 0x1DDBE8u;
    SET_GPR_U32(ctx, 31, 0x1DDBF0u);
    ctx->pc = 0x1DDC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DDC10u, 0x1DDBE8u, 0x1DDBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DDBF0u;
label_1ddbf0:
    // 0x1ddbf0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ddbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ddbf4:
    // 0x1ddbf4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ddbf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ddbf8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ddbf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ddbfc: 0x3e00008  jr          $ra
    ctx->pc = 0x1DDBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DDC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DDBFCu;
        // 0x1ddc00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DDBFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DDC04u;
    // 0x1ddc04: 0x0  nop
    ctx->pc = 0x1ddc04u;
    // NOP
    // 0x1ddc08: 0x0  nop
    ctx->pc = 0x1ddc08u;
    // NOP
    // 0x1ddc0c: 0x0  nop
    ctx->pc = 0x1ddc0cu;
    // NOP
    ctx->pc = 0x1ddc10u;
}

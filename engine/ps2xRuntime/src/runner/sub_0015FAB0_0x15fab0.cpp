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

// Function: sub_0015FAB0
// Address: 0x15fab0 - 0x15fb38
void sub_0015FAB0_0x15fab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015FAB0_0x15fab0");
#endif

    switch (ctx->pc) {
        case 0x15faf8u: goto label_15faf8;
        case 0x15fb00u: goto label_15fb00;
        case 0x15fb10u: goto label_15fb10;
        default: break;
    }

    ctx->pc = 0x15fab0u;

    // 0x15fab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15fab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15fab4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15fab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15fab8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15fab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fabc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15fabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15fac0: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15fac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15fac4: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15fac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15fac8: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x15fac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x15facc: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x15FACCu;
    {
        const bool branch_taken_0x15facc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15facc) {
            ctx->pc = 0x15FAD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15FACCu;
            // 0x15fad0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15FB24u;
            goto label_15fb24;
        }
    }
    ctx->pc = 0x15FAD4u;
    // 0x15fad4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x15fad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x15fad8: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x15FAD8u;
    {
        const bool branch_taken_0x15fad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15fad8) {
            ctx->pc = 0x15FADCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15FAD8u;
            // 0x15fadc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15FB24u;
            goto label_15fb24;
        }
    }
    ctx->pc = 0x15FAE0u;
    // 0x15fae0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15fae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15fae4: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x15fae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x15fae8: 0xa2020045  sb          $v0, 0x45($s0)
    ctx->pc = 0x15fae8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 69), (uint8_t)GPR_U32(ctx, 2));
    // 0x15faec: 0x24716454  addiu       $s1, $v1, 0x6454
    ctx->pc = 0x15faecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 25684));
    // 0x15faf0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x15faf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15faf4: 0x0  nop
    ctx->pc = 0x15faf4u;
    // NOP
label_15faf8:
    // 0x15faf8: 0xc057842  jal         func_15E108
    ctx->pc = 0x15FAF8u;
    SET_GPR_U32(ctx, 31, 0x15FB00u);
    ctx->pc = 0x15FAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FAF8u;
    // 0x15fafc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E108u, 0x15FAF8u, 0x15FB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FB00u;
label_15fb00:
    // 0x15fb00: 0x14520004  bne         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x15FB00u;
    {
        const bool branch_taken_0x15fb00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x15FB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FB00u;
        // 0x15fb04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fb00) {
            ctx->pc = 0x15FB14u;
            goto label_15fb14;
        }
    }
    ctx->pc = 0x15FB08u;
    // 0x15fb08: 0xc057c26  jal         func_15F098
    ctx->pc = 0x15FB08u;
    SET_GPR_U32(ctx, 31, 0x15FB10u);
    ctx->pc = 0x15F098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F098u, 0x15FB08u, 0x15FB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FB10u;
label_15fb10:
    // 0x15fb10: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x15fb10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_15fb14:
    // 0x15fb14: 0x82020045  lb          $v0, 0x45($s0)
    ctx->pc = 0x15fb14u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 69)));
    // 0x15fb18: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x15FB18u;
    {
        const bool branch_taken_0x15fb18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15fb18) {
            ctx->pc = 0x15FAF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15faf8;
        }
    }
    ctx->pc = 0x15FB20u;
    // 0x15fb20: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15fb20u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15fb24:
    // 0x15fb24: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15fb24u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15fb28: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15fb28u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15fb2c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15fb2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15fb30: 0x3e00008  jr          $ra
    ctx->pc = 0x15FB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15FB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FB30u;
        // 0x15fb34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FB38u;
}

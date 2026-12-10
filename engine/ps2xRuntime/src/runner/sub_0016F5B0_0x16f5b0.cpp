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

// Function: sub_0016F5B0
// Address: 0x16f5b0 - 0x16f620
void sub_0016F5B0_0x16f5b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F5B0_0x16f5b0");
#endif

    switch (ctx->pc) {
        case 0x16f5dcu: goto label_16f5dc;
        case 0x16f5e4u: goto label_16f5e4;
        case 0x16f5ecu: goto label_16f5ec;
        case 0x16f5f8u: goto label_16f5f8;
        default: break;
    }

    ctx->pc = 0x16f5b0u;

    // 0x16f5b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16f5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16f5b4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16f5b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16f5b8: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16f5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16f5bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16f5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16f5c0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x16f5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x16f5c4: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x16f5c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x16f5c8: 0x8e3000e8  lw          $s0, 0xE8($s1)
    ctx->pc = 0x16f5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
    // 0x16f5cc: 0x52000010  beql        $s0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x16F5CCu;
    {
        const bool branch_taken_0x16f5cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f5cc) {
            ctx->pc = 0x16F5D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F5CCu;
            // 0x16f5d0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F610u;
            goto label_16f610;
        }
    }
    ctx->pc = 0x16F5D4u;
    // 0x16f5d4: 0xc058352  jal         func_160D48
    ctx->pc = 0x16F5D4u;
    SET_GPR_U32(ctx, 31, 0x16F5DCu);
    ctx->pc = 0x160D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160D48u, 0x16F5D4u, 0x16F5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F5DCu;
label_16f5dc:
    // 0x16f5dc: 0xc056e9c  jal         func_15BA70
    ctx->pc = 0x16F5DCu;
    SET_GPR_U32(ctx, 31, 0x16F5E4u);
    ctx->pc = 0x15BA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BA70u, 0x16F5DCu, 0x16F5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F5E4u;
label_16f5e4:
    // 0x16f5e4: 0xc05bb54  jal         func_16ED50
    ctx->pc = 0x16F5E4u;
    SET_GPR_U32(ctx, 31, 0x16F5ECu);
    ctx->pc = 0x16F5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F5E4u;
    // 0x16f5e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16ED50u, 0x16F5E4u, 0x16F5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F5ECu;
label_16f5ec:
    // 0x16f5ec: 0xae2000e8  sw          $zero, 0xE8($s1)
    ctx->pc = 0x16f5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 0));
    // 0x16f5f0: 0xc05baf0  jal         func_16EBC0
    ctx->pc = 0x16F5F0u;
    SET_GPR_U32(ctx, 31, 0x16F5F8u);
    ctx->pc = 0x16F5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F5F0u;
    // 0x16f5f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EBC0u, 0x16F5F0u, 0x16F5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F5F8u;
label_16f5f8:
    // 0x16f5f8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f5f8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f5fc: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f5fcu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16f600: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16f600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f604: 0x8056ea2  j           func_15BA88
    ctx->pc = 0x16F604u;
    ctx->pc = 0x16F608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F604u;
    // 0x16f608: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15BA88u;
    sub_0015BA88_0x15ba88(rdram, ctx, runtime); return;
    ctx->pc = 0x16F60Cu;
    // 0x16f60c: 0x0  nop
    ctx->pc = 0x16f60cu;
    // NOP
label_16f610:
    // 0x16f610: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f610u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16f614: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16f614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f618: 0x3e00008  jr          $ra
    ctx->pc = 0x16F618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F618u;
        // 0x16f61c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16F620u;
}

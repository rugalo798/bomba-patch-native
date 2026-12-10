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

// Function: sub_0015DC00
// Address: 0x15dc00 - 0x15dc60
void sub_0015DC00_0x15dc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DC00_0x15dc00");
#endif

    switch (ctx->pc) {
        case 0x15dc28u: goto label_15dc28;
        case 0x15dc3cu: goto label_15dc3c;
        default: break;
    }

    ctx->pc = 0x15dc00u;

    // 0x15dc00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15dc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15dc04: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15dc08: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15dc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15dc0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15dc0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15dc10: 0x245059c0  addiu       $s0, $v0, 0x59C0
    ctx->pc = 0x15dc10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 22976));
    // 0x15dc14: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15dc14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15dc18: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x15dc18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x15dc1c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15dc1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15dc20: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x15dc20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15dc24: 0x0  nop
    ctx->pc = 0x15dc24u;
    // NOP
label_15dc28:
    // 0x15dc28: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x15dc28u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15dc2c: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x15DC2Cu;
    {
        const bool branch_taken_0x15dc2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x15dc2c) {
            ctx->pc = 0x15DC30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15DC2Cu;
            // 0x15dc30: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15DC40u;
            goto label_15dc40;
        }
    }
    ctx->pc = 0x15DC34u;
    // 0x15dc34: 0xc057632  jal         func_15D8C8
    ctx->pc = 0x15DC34u;
    SET_GPR_U32(ctx, 31, 0x15DC3Cu);
    ctx->pc = 0x15DC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DC34u;
    // 0x15dc38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15D8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15D8C8u, 0x15DC34u, 0x15DC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DC3Cu;
label_15dc3c:
    // 0x15dc3c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x15dc3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_15dc40:
    // 0x15dc40: 0x621fff9  bgez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x15DC40u;
    {
        const bool branch_taken_0x15dc40 = (GPR_S64(ctx, 17) >= 0);
        ctx->pc = 0x15DC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DC40u;
        // 0x15dc44: 0x261000a8  addiu       $s0, $s0, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15dc40) {
            ctx->pc = 0x15DC28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15dc28;
        }
    }
    ctx->pc = 0x15DC48u;
    // 0x15dc48: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15dc48u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15dc4c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15dc4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15dc50: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15dc50u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15dc54: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15dc54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15dc58: 0x3e00008  jr          $ra
    ctx->pc = 0x15DC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DC58u;
        // 0x15dc5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DC58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DC60u;
}

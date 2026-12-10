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

// Function: sub_00160ED0
// Address: 0x160ed0 - 0x160f58
void sub_00160ED0_0x160ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160ED0_0x160ed0");
#endif

    switch (ctx->pc) {
        case 0x160ee8u: goto label_160ee8;
        case 0x160f08u: goto label_160f08;
        case 0x160f2cu: goto label_160f2c;
        case 0x160f3cu: goto label_160f3c;
        default: break;
    }

    ctx->pc = 0x160ed0u;

    // 0x160ed0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x160ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x160ed4: 0x54820004  bnel        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x160ED4u;
    {
        const bool branch_taken_0x160ed4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x160ed4) {
            ctx->pc = 0x160ED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160ED4u;
            // 0x160ed8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160EE8u;
            goto label_160ee8;
        }
    }
    ctx->pc = 0x160EDCu;
    // 0x160edc: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x160edcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x160ee0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x160EE0u;
    {
        const bool branch_taken_0x160ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x160EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160EE0u;
        // 0x160ee4: 0x2402176a  addiu       $v0, $zero, 0x176A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5994));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160ee0) {
            ctx->pc = 0x160EF8u;
            goto label_160ef8;
        }
    }
    ctx->pc = 0x160EE8u;
label_160ee8:
    // 0x160ee8: 0x54820005  bnel        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x160EE8u;
    {
        const bool branch_taken_0x160ee8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x160ee8) {
            ctx->pc = 0x160EECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160EE8u;
            // 0x160eec: 0x3c020036  lui         $v0, 0x36 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x160F00u;
            goto label_160f00;
        }
    }
    ctx->pc = 0x160EF0u;
    // 0x160ef0: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x160ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x160ef4: 0x24021388  addiu       $v0, $zero, 0x1388
    ctx->pc = 0x160ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5000));
label_160ef8:
    // 0x160ef8: 0xac6273e8  sw          $v0, 0x73E8($v1)
    ctx->pc = 0x160ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 29672), GPR_U32(ctx, 2));
    // 0x160efc: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x160efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_160f00:
    // 0x160f00: 0x3e00008  jr          $ra
    ctx->pc = 0x160F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x160F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160F00u;
        // 0x160f04: 0xac44739c  sw          $a0, 0x739C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 29596), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x160F08u;
label_160f08:
    // 0x160f08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x160f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x160f0c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x160f10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x160f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160f14: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x160f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x160f18: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x160f18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160f1c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x160f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x160f20: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x160f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x160f24: 0xc0554a6  jal         func_155298
    ctx->pc = 0x160F24u;
    SET_GPR_U32(ctx, 31, 0x160F2Cu);
    ctx->pc = 0x160F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160F24u;
    // 0x160f28: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x160F24u, 0x160F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160F2Cu;
label_160f2c:
    // 0x160f2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x160f2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160f30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x160f30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x160f34: 0xc0583d6  jal         func_160F58
    ctx->pc = 0x160F34u;
    SET_GPR_U32(ctx, 31, 0x160F3Cu);
    ctx->pc = 0x160F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160F34u;
    // 0x160f38: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160F58u, 0x160F34u, 0x160F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160F3Cu;
label_160f3c:
    // 0x160f3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160f3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x160f40: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x160f40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x160f44: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x160f44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x160f48: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x160f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x160f4c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x160F4Cu;
    ctx->pc = 0x160F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160F4Cu;
    // 0x160f50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x160F54u;
    // 0x160f54: 0x0  nop
    ctx->pc = 0x160f54u;
    // NOP
    ctx->pc = 0x160f58u;
}

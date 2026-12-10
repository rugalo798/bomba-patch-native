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

// Function: sub_001629F8
// Address: 0x1629f8 - 0x162a60
void sub_001629F8_0x1629f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001629F8_0x1629f8");
#endif

    switch (ctx->pc) {
        case 0x162a18u: goto label_162a18;
        case 0x162a28u: goto label_162a28;
        case 0x162a3cu: goto label_162a3c;
        case 0x162a44u: goto label_162a44;
        case 0x162a4cu: goto label_162a4c;
        default: break;
    }

    ctx->pc = 0x1629f8u;

    // 0x1629f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1629f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1629fc: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1629FCu;
    {
        const bool branch_taken_0x1629fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x162A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1629FCu;
        // 0x162a00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1629fc) {
            ctx->pc = 0x162A18u;
            goto label_162a18;
        }
    }
    ctx->pc = 0x162A04u;
    // 0x162a04: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x162a04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x162a08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162a08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162a0c: 0x2484b008  addiu       $a0, $a0, -0x4FF8
    ctx->pc = 0x162a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946824));
    // 0x162a10: 0x8055a16  j           func_156858
    ctx->pc = 0x162A10u;
    ctx->pc = 0x162A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162A10u;
    // 0x162a14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x162A18u;
label_162a18:
    // 0x162a18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162a1c: 0xa0850070  sb          $a1, 0x70($a0)
    ctx->pc = 0x162a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 112), (uint8_t)GPR_U32(ctx, 5));
    // 0x162a20: 0x3e00008  jr          $ra
    ctx->pc = 0x162A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162A20u;
        // 0x162a24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162A28u;
label_162a28:
    // 0x162a28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162a2c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x162a30: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x162a30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x162a34: 0xc0554a6  jal         func_155298
    ctx->pc = 0x162A34u;
    SET_GPR_U32(ctx, 31, 0x162A3Cu);
    ctx->pc = 0x162A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162A34u;
    // 0x162a38: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x162A34u, 0x162A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162A3Cu;
label_162a3c:
    // 0x162a3c: 0xc058a98  jal         func_162A60
    ctx->pc = 0x162A3Cu;
    SET_GPR_U32(ctx, 31, 0x162A44u);
    ctx->pc = 0x162A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162A3Cu;
    // 0x162a40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x162A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x162A60u, 0x162A3Cu, 0x162A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162A44u;
label_162a44:
    // 0x162a44: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x162A44u;
    SET_GPR_U32(ctx, 31, 0x162A4Cu);
    ctx->pc = 0x162A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162A44u;
    // 0x162a48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x162A44u, 0x162A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x162A4Cu;
label_162a4c:
    // 0x162a4c: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x162a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x162a50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x162a50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x162a54: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x162a54u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162a58: 0x3e00008  jr          $ra
    ctx->pc = 0x162A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162A58u;
        // 0x162a5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x162A60u;
}

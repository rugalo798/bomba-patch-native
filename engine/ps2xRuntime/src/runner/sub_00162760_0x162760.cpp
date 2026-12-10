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

// Function: sub_00162760
// Address: 0x162760 - 0x1627d8
void sub_00162760_0x162760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162760_0x162760");
#endif

    switch (ctx->pc) {
        case 0x162780u: goto label_162780;
        case 0x1627b4u: goto label_1627b4;
        case 0x1627bcu: goto label_1627bc;
        case 0x1627c4u: goto label_1627c4;
        default: break;
    }

    ctx->pc = 0x162760u;

    // 0x162760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x162760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x162764: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x162764u;
    {
        const bool branch_taken_0x162764 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x162768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162764u;
        // 0x162768: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x162764) {
            ctx->pc = 0x162780u;
            goto label_162780;
        }
    }
    ctx->pc = 0x16276Cu;
    // 0x16276c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16276cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x162770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162774: 0x2484af48  addiu       $a0, $a0, -0x50B8
    ctx->pc = 0x162774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946632));
    // 0x162778: 0x8055a16  j           func_156858
    ctx->pc = 0x162778u;
    ctx->pc = 0x16277Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x162778u;
    // 0x16277c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x162780u;
label_162780:
    // 0x162780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x162780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x162784: 0xa480006a  sh          $zero, 0x6A($a0)
    ctx->pc = 0x162784u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x162788: 0xa4800060  sh          $zero, 0x60($a0)
    ctx->pc = 0x162788u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 96), (uint16_t)GPR_U32(ctx, 0));
    // 0x16278c: 0xac800064  sw          $zero, 0x64($a0)
    ctx->pc = 0x16278cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 0));
    // 0x162790: 0xa4800068  sh          $zero, 0x68($a0)
    ctx->pc = 0x162790u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x162794: 0x3e00008  jr          $ra
    ctx->pc = 0x162794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x162798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x162794u;
        // 0x162798: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x162794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16279Cu;
    // 0x16279c: 0x0  nop
    ctx->pc = 0x16279cu;
    // NOP
    // 0x1627a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1627a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1627a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1627a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1627a8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1627a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1627ac: 0xc0554a6  jal         func_155298
    ctx->pc = 0x1627ACu;
    SET_GPR_U32(ctx, 31, 0x1627B4u);
    ctx->pc = 0x1627B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1627ACu;
    // 0x1627b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x1627ACu, 0x1627B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1627B4u;
label_1627b4:
    // 0x1627b4: 0xc0589f6  jal         func_1627D8
    ctx->pc = 0x1627B4u;
    SET_GPR_U32(ctx, 31, 0x1627BCu);
    ctx->pc = 0x1627B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1627B4u;
    // 0x1627b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1627D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1627D8u, 0x1627B4u, 0x1627BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1627BCu;
label_1627bc:
    // 0x1627bc: 0xc0554a8  jal         func_1552A0
    ctx->pc = 0x1627BCu;
    SET_GPR_U32(ctx, 31, 0x1627C4u);
    ctx->pc = 0x1627C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1627BCu;
    // 0x1627c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1552A0u, 0x1627BCu, 0x1627C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1627C4u;
label_1627c4:
    // 0x1627c4: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1627c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1627c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1627c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1627cc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1627ccu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1627d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1627D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1627D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1627D0u;
        // 0x1627d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1627D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1627D8u;
}

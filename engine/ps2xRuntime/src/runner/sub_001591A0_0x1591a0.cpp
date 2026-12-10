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

// Function: sub_001591A0
// Address: 0x1591a0 - 0x159228
void sub_001591A0_0x1591a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001591A0_0x1591a0");
#endif

    switch (ctx->pc) {
        case 0x1591c0u: goto label_1591c0;
        case 0x159204u: goto label_159204;
        case 0x15920cu: goto label_15920c;
        case 0x159214u: goto label_159214;
        default: break;
    }

    ctx->pc = 0x1591a0u;

    // 0x1591a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1591a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1591a4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1591a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1591a8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1591a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1591ac: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1591ACu;
    {
        const bool branch_taken_0x1591ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1591B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1591ACu;
        // 0x1591b0: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1591ac) {
            ctx->pc = 0x1591D0u;
            goto label_1591d0;
        }
    }
    ctx->pc = 0x1591B4u;
    // 0x1591b4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1591b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1591b8: 0xc055a16  jal         func_156858
    ctx->pc = 0x1591B8u;
    SET_GPR_U32(ctx, 31, 0x1591C0u);
    ctx->pc = 0x1591BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1591B8u;
    // 0x1591bc: 0x2484a460  addiu       $a0, $a0, -0x5BA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156858u, 0x1591B8u, 0x1591C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1591C0u;
label_1591c0:
    // 0x1591c0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1591c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1591c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1591C4u;
    {
        const bool branch_taken_0x1591c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1591C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1591C4u;
        // 0x1591c8: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1591c4) {
            ctx->pc = 0x1591DCu;
            goto label_1591dc;
        }
    }
    ctx->pc = 0x1591CCu;
    // 0x1591cc: 0x0  nop
    ctx->pc = 0x1591ccu;
    // NOP
label_1591d0:
    // 0x1591d0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x1591d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x1591d4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1591d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1591d8: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x1591d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_1591dc:
    // 0x1591dc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1591dcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1591e0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1591e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1591e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1591E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1591E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1591E4u;
        // 0x1591e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1591E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1591ECu;
    // 0x1591ec: 0x0  nop
    ctx->pc = 0x1591ecu;
    // NOP
    // 0x1591f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1591f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1591f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1591f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1591f8: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x1591f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x1591fc: 0xc0565d4  jal         func_159750
    ctx->pc = 0x1591FCu;
    SET_GPR_U32(ctx, 31, 0x159204u);
    ctx->pc = 0x159200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1591FCu;
    // 0x159200: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x1591FCu, 0x159204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159204u;
label_159204:
    // 0x159204: 0xc05648a  jal         func_159228
    ctx->pc = 0x159204u;
    SET_GPR_U32(ctx, 31, 0x15920Cu);
    ctx->pc = 0x159208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159204u;
    // 0x159208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159228u, 0x159204u, 0x15920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15920Cu;
label_15920c:
    // 0x15920c: 0xc0565da  jal         func_159768
    ctx->pc = 0x15920Cu;
    SET_GPR_U32(ctx, 31, 0x159214u);
    ctx->pc = 0x159210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15920Cu;
    // 0x159210: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x15920Cu, 0x159214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159214u;
label_159214:
    // 0x159214: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x159214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159218: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x159218u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15921c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15921cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159220: 0x3e00008  jr          $ra
    ctx->pc = 0x159220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x159224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x159220u;
        // 0x159224: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x159220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x159228u;
}

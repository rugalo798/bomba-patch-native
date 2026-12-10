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

// Function: sub_0010A3F0
// Address: 0x10a3f0 - 0x10a480
void sub_0010A3F0_0x10a3f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A3F0_0x10a3f0");
#endif

    switch (ctx->pc) {
        case 0x10a42cu: goto label_10a42c;
        case 0x10a444u: goto label_10a444;
        case 0x10a458u: goto label_10a458;
        default: break;
    }

    ctx->pc = 0x10a3f0u;

    // 0x10a3f0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x10a3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x10a3f4: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x10a3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x10a3f8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x10a3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x10a3fc: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x10a3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x10a400: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x10a400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x10a404: 0x24533b5c  addiu       $s3, $v0, 0x3B5C
    ctx->pc = 0x10a404u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 15196));
    // 0x10a408: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x10a408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x10a40c: 0x2471ef28  addiu       $s1, $v1, -0x10D8
    ctx->pc = 0x10a40cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962984));
    // 0x10a410: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x10a410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x10a414: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x10a414u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a418: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10a418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10a41c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10a41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a420: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x10a420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a424: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x10A424u;
    SET_GPR_U32(ctx, 31, 0x10A42Cu);
    ctx->pc = 0x10A428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A424u;
    // 0x10a428: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x10A424u, 0x10A42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A42Cu;
label_10a42c:
    // 0x10a42c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10A42Cu;
    {
        const bool branch_taken_0x10a42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A42Cu;
        // 0x10a430: 0x3c100035  lui         $s0, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)53 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a42c) {
            ctx->pc = 0x10A45Cu;
            goto label_10a45c;
        }
    }
    ctx->pc = 0x10A434u;
    // 0x10a434: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x10a434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a438: 0x8e053c20  lw          $a1, 0x3C20($s0)
    ctx->pc = 0x10a438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 15392)));
    // 0x10a43c: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x10A43Cu;
    SET_GPR_U32(ctx, 31, 0x10A444u);
    ctx->pc = 0x10A440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A43Cu;
    // 0x10a440: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x10A43Cu, 0x10A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A444u;
label_10a444:
    // 0x10a444: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x10A444u;
    {
        const bool branch_taken_0x10a444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A444u;
        // 0x10a448: 0x8e053c20  lw          $a1, 0x3C20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 15392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a444) {
            ctx->pc = 0x10A45Cu;
            goto label_10a45c;
        }
    }
    ctx->pc = 0x10A44Cu;
    // 0x10a44c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x10a44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a450: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x10A450u;
    SET_GPR_U32(ctx, 31, 0x10A458u);
    ctx->pc = 0x10A454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A450u;
    // 0x10a454: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x10A450u, 0x10A458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A458u;
label_10a458:
    // 0x10a458: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x10a458u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_10a45c:
    // 0x10a45c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x10a45cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a460: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x10a460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10a464: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x10a464u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10a468: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x10a468u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10a46c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x10a46cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10a470: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10a470u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10a474: 0x3e00008  jr          $ra
    ctx->pc = 0x10A474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A474u;
        // 0x10a478: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A47Cu;
    // 0x10a47c: 0x0  nop
    ctx->pc = 0x10a47cu;
    // NOP
    ctx->pc = 0x10a480u;
}

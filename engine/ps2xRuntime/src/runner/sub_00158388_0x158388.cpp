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

// Function: sub_00158388
// Address: 0x158388 - 0x158428
void sub_00158388_0x158388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158388_0x158388");
#endif

    switch (ctx->pc) {
        case 0x1583bcu: goto label_1583bc;
        case 0x1583c4u: goto label_1583c4;
        case 0x1583e0u: goto label_1583e0;
        case 0x1583f4u: goto label_1583f4;
        case 0x15840cu: goto label_15840c;
        default: break;
    }

    ctx->pc = 0x158388u;

    // 0x158388: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15838c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x15838cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x158390: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x158390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x158394: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x158394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158398: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x158398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15839c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x15839cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1583a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1583a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1583a4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1583a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1583a8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1583a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1583ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1583acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1583b0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1583b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1583b4: 0xc055b26  jal         func_156C98
    ctx->pc = 0x1583B4u;
    SET_GPR_U32(ctx, 31, 0x1583BCu);
    ctx->pc = 0x1583B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1583B4u;
    // 0x1583b8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C98u, 0x1583B4u, 0x1583BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1583BCu;
label_1583bc:
    // 0x1583bc: 0xc055fa4  jal         func_157E90
    ctx->pc = 0x1583BCu;
    SET_GPR_U32(ctx, 31, 0x1583C4u);
    ctx->pc = 0x157E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157E90u, 0x1583BCu, 0x1583C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1583C4u;
label_1583c4:
    // 0x1583c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1583c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1583c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1583c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1583cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1583ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1583d0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1583D0u;
    {
        const bool branch_taken_0x1583d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1583D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1583D0u;
        // 0x1583d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1583d0) {
            ctx->pc = 0x1583F4u;
            goto label_1583f4;
        }
    }
    ctx->pc = 0x1583D8u;
    // 0x1583d8: 0xc05609a  jal         func_158268
    ctx->pc = 0x1583D8u;
    SET_GPR_U32(ctx, 31, 0x1583E0u);
    ctx->pc = 0x158268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158268u, 0x1583D8u, 0x1583E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1583E0u;
label_1583e0:
    // 0x1583e0: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1583E0u;
    {
        const bool branch_taken_0x1583e0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1583E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1583E0u;
        // 0x1583e4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1583e0) {
            ctx->pc = 0x1583F8u;
            goto label_1583f8;
        }
    }
    ctx->pc = 0x1583E8u;
    // 0x1583e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1583e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1583ec: 0xc056132  jal         func_1584C8
    ctx->pc = 0x1583ECu;
    SET_GPR_U32(ctx, 31, 0x1583F4u);
    ctx->pc = 0x1583F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1583ECu;
    // 0x1583f0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1584C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1584C8u, 0x1583ECu, 0x1583F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1583F4u;
label_1583f4:
    // 0x1583f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1583f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1583f8:
    // 0x1583f8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1583f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1583fc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1583fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x158400: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x158400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x158404: 0xc055b26  jal         func_156C98
    ctx->pc = 0x158404u;
    SET_GPR_U32(ctx, 31, 0x15840Cu);
    ctx->pc = 0x158408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158404u;
    // 0x158408: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156C98u, 0x158404u, 0x15840Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15840Cu;
label_15840c:
    // 0x15840c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15840cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158410: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x158410u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158414: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158414u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158418: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x158418u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15841c: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15841cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158420: 0x3e00008  jr          $ra
    ctx->pc = 0x158420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158420u;
        // 0x158424: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158428u;
}

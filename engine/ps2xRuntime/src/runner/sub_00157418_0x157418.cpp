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

// Function: sub_00157418
// Address: 0x157418 - 0x1574a0
void sub_00157418_0x157418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157418_0x157418");
#endif

    switch (ctx->pc) {
        case 0x157454u: goto label_157454;
        case 0x157470u: goto label_157470;
        case 0x157478u: goto label_157478;
        default: break;
    }

    ctx->pc = 0x157418u;

    // 0x157418: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x157418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x15741c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15741cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x157420: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x157420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157424: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x157424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x157428: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x157428u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15742c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15742cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x157430: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x157430u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157434: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x157434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x157438: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x157438u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15743c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15743cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x157440: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x157440u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157444: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x157444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
    // 0x157448: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x157448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x15744c: 0xc0565d4  jal         func_159750
    ctx->pc = 0x15744Cu;
    SET_GPR_U32(ctx, 31, 0x157454u);
    ctx->pc = 0x157450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15744Cu;
    // 0x157450: 0x120a82d  daddu       $s5, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x15744Cu, 0x157454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157454u;
label_157454:
    // 0x157454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x157454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157458: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x157458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15745c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x15745cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157460: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x157460u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157464: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x157464u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157468: 0xc055d28  jal         func_1574A0
    ctx->pc = 0x157468u;
    SET_GPR_U32(ctx, 31, 0x157470u);
    ctx->pc = 0x15746Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157468u;
    // 0x15746c: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1574A0u, 0x157468u, 0x157470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157470u;
label_157470:
    // 0x157470: 0xc0565da  jal         func_159768
    ctx->pc = 0x157470u;
    SET_GPR_U32(ctx, 31, 0x157478u);
    ctx->pc = 0x157474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157470u;
    // 0x157474: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x157470u, 0x157478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157478u;
label_157478:
    // 0x157478: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x157478u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15747c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15747cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157480: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x157480u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x157484: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x157484u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157488: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x157488u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15748c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15748cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x157490: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x157490u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x157494: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x157494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x157498: 0x3e00008  jr          $ra
    ctx->pc = 0x157498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157498u;
        // 0x15749c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1574A0u;
}

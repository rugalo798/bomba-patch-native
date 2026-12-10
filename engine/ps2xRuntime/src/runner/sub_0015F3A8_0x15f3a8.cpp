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

// Function: sub_0015F3A8
// Address: 0x15f3a8 - 0x15f430
void sub_0015F3A8_0x15f3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F3A8_0x15f3a8");
#endif

    switch (ctx->pc) {
        case 0x15f3bcu: goto label_15f3bc;
        case 0x15f3fcu: goto label_15f3fc;
        case 0x15f40cu: goto label_15f40c;
        case 0x15f414u: goto label_15f414;
        default: break;
    }

    ctx->pc = 0x15f3a8u;

    // 0x15f3a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15f3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15f3ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f3acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f3b0: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x15f3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x15f3b4: 0xc057a3e  jal         func_15E8F8
    ctx->pc = 0x15F3B4u;
    SET_GPR_U32(ctx, 31, 0x15F3BCu);
    ctx->pc = 0x15F3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F3B4u;
    // 0x15f3b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E8F8u, 0x15F3B4u, 0x15F3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F3BCu;
label_15f3bc:
    // 0x15f3bc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x15f3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x15f3c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15f3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f3c4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f3c4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f3c8: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15f3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f3cc: 0x3e00008  jr          $ra
    ctx->pc = 0x15F3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F3CCu;
        // 0x15f3d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F3D4u;
    // 0x15f3d4: 0x0  nop
    ctx->pc = 0x15f3d4u;
    // NOP
    // 0x15f3d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f3dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f3dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f3e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15f3e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f3e4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15f3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15f3e8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15f3e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f3ec: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15f3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15f3f0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15f3f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15f3f4: 0xc057848  jal         func_15E120
    ctx->pc = 0x15F3F4u;
    SET_GPR_U32(ctx, 31, 0x15F3FCu);
    ctx->pc = 0x15F3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F3F4u;
    // 0x15f3f8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F3F4u, 0x15F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F3FCu;
label_15f3fc:
    // 0x15f3fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f400: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15f400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f404: 0xc057d0c  jal         func_15F430
    ctx->pc = 0x15F404u;
    SET_GPR_U32(ctx, 31, 0x15F40Cu);
    ctx->pc = 0x15F408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F404u;
    // 0x15f408: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F430u, 0x15F404u, 0x15F40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F40Cu;
label_15f40c:
    // 0x15f40c: 0xc05784a  jal         func_15E128
    ctx->pc = 0x15F40Cu;
    SET_GPR_U32(ctx, 31, 0x15F414u);
    ctx->pc = 0x15F410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F40Cu;
    // 0x15f410: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E128u, 0x15F40Cu, 0x15F414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F414u;
label_15f414:
    // 0x15f414: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15f414u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f418: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15f418u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f41c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15f41cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f420: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f420u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f424: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15f424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f428: 0x3e00008  jr          $ra
    ctx->pc = 0x15F428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F428u;
        // 0x15f42c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F430u;
}

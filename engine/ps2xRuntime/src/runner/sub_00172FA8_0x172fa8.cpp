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

// Function: sub_00172FA8
// Address: 0x172fa8 - 0x173000
void sub_00172FA8_0x172fa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00172FA8_0x172fa8");
#endif

    switch (ctx->pc) {
        case 0x172fccu: goto label_172fcc;
        case 0x172fdcu: goto label_172fdc;
        case 0x172fe4u: goto label_172fe4;
        default: break;
    }

    ctx->pc = 0x172fa8u;

    // 0x172fa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x172fa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x172fac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x172facu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x172fb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x172fb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172fb4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x172fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x172fb8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x172fb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172fbc: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x172fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x172fc0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x172fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x172fc4: 0xc05c5f6  jal         func_1717D8
    ctx->pc = 0x172FC4u;
    SET_GPR_U32(ctx, 31, 0x172FCCu);
    ctx->pc = 0x172FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172FC4u;
    // 0x172fc8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717D8u, 0x172FC4u, 0x172FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172FCCu;
label_172fcc:
    // 0x172fcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x172fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172fd0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x172fd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172fd4: 0xc05cc00  jal         func_173000
    ctx->pc = 0x172FD4u;
    SET_GPR_U32(ctx, 31, 0x172FDCu);
    ctx->pc = 0x172FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172FD4u;
    // 0x172fd8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173000u, 0x172FD4u, 0x172FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172FDCu;
label_172fdc:
    // 0x172fdc: 0xc05c5fc  jal         func_1717F0
    ctx->pc = 0x172FDCu;
    SET_GPR_U32(ctx, 31, 0x172FE4u);
    ctx->pc = 0x172FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172FDCu;
    // 0x172fe0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1717F0u, 0x172FDCu, 0x172FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172FE4u;
label_172fe4:
    // 0x172fe4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x172fe4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x172fe8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x172fe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172fec: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x172fecu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x172ff0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x172ff0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x172ff4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x172ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x172ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x172FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x172FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x172FF8u;
        // 0x172ffc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x172FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x173000u;
}

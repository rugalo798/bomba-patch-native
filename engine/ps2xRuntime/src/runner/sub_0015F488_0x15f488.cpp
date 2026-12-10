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

// Function: sub_0015F488
// Address: 0x15f488 - 0x15f4e0
void sub_0015F488_0x15f488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F488_0x15f488");
#endif

    switch (ctx->pc) {
        case 0x15f4acu: goto label_15f4ac;
        case 0x15f4bcu: goto label_15f4bc;
        case 0x15f4c4u: goto label_15f4c4;
        default: break;
    }

    ctx->pc = 0x15f488u;

    // 0x15f488: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f48c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f490: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15f490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f494: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15f494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15f498: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x15f498u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f49c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15f49cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15f4a0: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15f4a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x15f4a4: 0xc057848  jal         func_15E120
    ctx->pc = 0x15F4A4u;
    SET_GPR_U32(ctx, 31, 0x15F4ACu);
    ctx->pc = 0x15F4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F4A4u;
    // 0x15f4a8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F4A4u, 0x15F4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F4ACu;
label_15f4ac:
    // 0x15f4ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f4b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x15f4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f4b4: 0xc057d38  jal         func_15F4E0
    ctx->pc = 0x15F4B4u;
    SET_GPR_U32(ctx, 31, 0x15F4BCu);
    ctx->pc = 0x15F4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F4B4u;
    // 0x15f4b8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F4E0u, 0x15F4B4u, 0x15F4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F4BCu;
label_15f4bc:
    // 0x15f4bc: 0xc05784a  jal         func_15E128
    ctx->pc = 0x15F4BCu;
    SET_GPR_U32(ctx, 31, 0x15F4C4u);
    ctx->pc = 0x15F4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F4BCu;
    // 0x15f4c0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E128u, 0x15F4BCu, 0x15F4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F4C4u;
label_15f4c4:
    // 0x15f4c4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15f4c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f4c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15f4c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f4cc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15f4ccu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f4d0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f4d0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f4d4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15f4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15f4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x15F4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F4D8u;
        // 0x15f4dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F4E0u;
}

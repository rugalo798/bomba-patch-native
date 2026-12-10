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

// Function: sub_0015F4F0
// Address: 0x15f4f0 - 0x15f538
void sub_0015F4F0_0x15f4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F4F0_0x15f4f0");
#endif

    switch (ctx->pc) {
        case 0x15f50cu: goto label_15f50c;
        case 0x15f518u: goto label_15f518;
        case 0x15f520u: goto label_15f520;
        default: break;
    }

    ctx->pc = 0x15f4f0u;

    // 0x15f4f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f4f4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f4f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f4f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15f4f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f4fc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15f4fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15f500: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15f500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15f504: 0xc057848  jal         func_15E120
    ctx->pc = 0x15F504u;
    SET_GPR_U32(ctx, 31, 0x15F50Cu);
    ctx->pc = 0x15F508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F504u;
    // 0x15f508: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F504u, 0x15F50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F50Cu;
label_15f50c:
    // 0x15f50c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f510: 0xc057d4e  jal         func_15F538
    ctx->pc = 0x15F510u;
    SET_GPR_U32(ctx, 31, 0x15F518u);
    ctx->pc = 0x15F514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F510u;
    // 0x15f514: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F538u, 0x15F510u, 0x15F518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F518u;
label_15f518:
    // 0x15f518: 0xc05784a  jal         func_15E128
    ctx->pc = 0x15F518u;
    SET_GPR_U32(ctx, 31, 0x15F520u);
    ctx->pc = 0x15F51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F518u;
    // 0x15f51c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E128u, 0x15F518u, 0x15F520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F520u;
label_15f520:
    // 0x15f520: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15f520u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f524: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15f524u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f528: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15f528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f52c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f52cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f530: 0x3e00008  jr          $ra
    ctx->pc = 0x15F530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15F534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15F530u;
        // 0x15f534: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15F530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15F538u;
}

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

// Function: sub_0031D300
// Address: 0x31d300 - 0x31d350
void sub_0031D300_0x31d300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031D300_0x31d300");
#endif

    switch (ctx->pc) {
        case 0x31d32cu: goto label_31d32c;
        case 0x31d338u: goto label_31d338;
        default: break;
    }

    ctx->pc = 0x31d300u;

    // 0x31d300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x31d300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x31d304: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x31d304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x31d308: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31d308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x31d30c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x31d30cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x31d310: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31d310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31d314: 0x24a5d070  addiu       $a1, $a1, -0x2F90
    ctx->pc = 0x31d314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955120));
    // 0x31d318: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31d318u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d31c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x31d31cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31d320: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x31d320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31d324: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x31D324u;
    SET_GPR_U32(ctx, 31, 0x31D32Cu);
    ctx->pc = 0x31D328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D324u;
    // 0x31d328: 0x24e76810  addiu       $a3, $a3, 0x6810 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x31D324u, 0x31D32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D32Cu;
label_31d32c:
    // 0x31d32c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x31d32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d330: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x31D330u;
    SET_GPR_U32(ctx, 31, 0x31D338u);
    ctx->pc = 0x31D334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D330u;
    // 0x31d334: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x31D330u, 0x31D338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D338u;
label_31d338:
    // 0x31d338: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31d338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31d33c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31d33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31d340: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31d340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31d344: 0x3e00008  jr          $ra
    ctx->pc = 0x31D344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D344u;
        // 0x31d348: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D34Cu;
    // 0x31d34c: 0x0  nop
    ctx->pc = 0x31d34cu;
    // NOP
    ctx->pc = 0x31d350u;
}

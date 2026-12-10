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

// Function: sub_00158E58
// Address: 0x158e58 - 0x158eb0
void sub_00158E58_0x158e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00158E58_0x158e58");
#endif

    switch (ctx->pc) {
        case 0x158e7cu: goto label_158e7c;
        case 0x158e8cu: goto label_158e8c;
        case 0x158e94u: goto label_158e94;
        default: break;
    }

    ctx->pc = 0x158e58u;

    // 0x158e58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x158e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x158e5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x158e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x158e60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x158e60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158e64: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x158e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x158e68: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x158e68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158e6c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x158e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x158e70: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x158e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x158e74: 0xc0565d4  jal         func_159750
    ctx->pc = 0x158E74u;
    SET_GPR_U32(ctx, 31, 0x158E7Cu);
    ctx->pc = 0x158E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158E74u;
    // 0x158e78: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159750u, 0x158E74u, 0x158E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158E7Cu;
label_158e7c:
    // 0x158e7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x158e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158e80: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x158e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158e84: 0xc0563ac  jal         func_158EB0
    ctx->pc = 0x158E84u;
    SET_GPR_U32(ctx, 31, 0x158E8Cu);
    ctx->pc = 0x158E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158E84u;
    // 0x158e88: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x158EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158EB0u, 0x158E84u, 0x158E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158E8Cu;
label_158e8c:
    // 0x158e8c: 0xc0565da  jal         func_159768
    ctx->pc = 0x158E8Cu;
    SET_GPR_U32(ctx, 31, 0x158E94u);
    ctx->pc = 0x158E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x158E8Cu;
    // 0x158e90: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159768u, 0x158E8Cu, 0x158E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x158E94u;
label_158e94:
    // 0x158e94: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x158e94u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x158e98: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x158e98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x158e9c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x158e9cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x158ea0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x158ea0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x158ea4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x158ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x158ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x158EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x158EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x158EA8u;
        // 0x158eac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x158EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x158EB0u;
}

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

// Function: sub_0011FD68
// Address: 0x11fd68 - 0x11fdc0
void sub_0011FD68_0x11fd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FD68_0x11fd68");
#endif

    switch (ctx->pc) {
        case 0x11fd80u: goto label_11fd80;
        case 0x11fdb0u: goto label_11fdb0;
        default: break;
    }

    ctx->pc = 0x11fd68u;

    // 0x11fd68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11fd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11fd6c: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x11fd6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x11fd70: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x11fd70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11fd74: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11fd74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11fd78: 0xc047cb2  jal         func_11F2C8
    ctx->pc = 0x11FD78u;
    SET_GPR_U32(ctx, 31, 0x11FD80u);
    ctx->pc = 0x11FD7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FD78u;
    // 0x11fd7c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F2C8u, 0x11FD78u, 0x11FD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FD80u;
label_11fd80:
    // 0x11fd80: 0x3c053fff  lui         $a1, 0x3FFF
    ctx->pc = 0x11fd80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16383 << 16));
    // 0x11fd84: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x11fd84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x11fd88: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x11fd88u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fd8c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x11fd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11fd90: 0x218b8  dsll        $v1, $v0, 2
    ctx->pc = 0x11fd90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << 2);
    // 0x11fd94: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x11fd94u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x11fd98: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x11fd98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x11fd9c: 0x34670001  ori         $a3, $v1, 0x1
    ctx->pc = 0x11fd9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x11fda0: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x11fda0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11fda4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x11fda4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11fda8: 0xc047c60  jal         func_11F180
    ctx->pc = 0x11FDA8u;
    SET_GPR_U32(ctx, 31, 0x11FDB0u);
    ctx->pc = 0x11FDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FDA8u;
    // 0x11fdac: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F180u, 0x11FDA8u, 0x11FDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FDB0u;
label_11fdb0:
    // 0x11fdb0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11fdb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11fdb4: 0x3e00008  jr          $ra
    ctx->pc = 0x11FDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FDB4u;
        // 0x11fdb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FDB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FDBCu;
    // 0x11fdbc: 0x0  nop
    ctx->pc = 0x11fdbcu;
    // NOP
    ctx->pc = 0x11fdc0u;
}

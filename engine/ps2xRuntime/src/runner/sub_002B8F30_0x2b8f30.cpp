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

// Function: sub_002B8F30
// Address: 0x2b8f30 - 0x2b8f90
void sub_002B8F30_0x2b8f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B8F30_0x2b8f30");
#endif

    switch (ctx->pc) {
        case 0x2b8f5cu: goto label_2b8f5c;
        case 0x2b8f70u: goto label_2b8f70;
        case 0x2b8f78u: goto label_2b8f78;
        default: break;
    }

    ctx->pc = 0x2b8f30u;

    // 0x2b8f30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b8f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b8f34: 0x3c0200d1  lui         $v0, 0xD1
    ctx->pc = 0x2b8f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)209 << 16));
    // 0x2b8f38: 0x2442a000  addiu       $v0, $v0, -0x6000
    ctx->pc = 0x2b8f38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942720));
    // 0x2b8f3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b8f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b8f40: 0x244307ff  addiu       $v1, $v0, 0x7FF
    ctx->pc = 0x2b8f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
    // 0x2b8f44: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b8f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b8f48: 0x2402f800  addiu       $v0, $zero, -0x800
    ctx->pc = 0x2b8f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x2b8f4c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2b8f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b8f50: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2b8f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2b8f54: 0xc0ae720  jal         func_2B9C80
    ctx->pc = 0x2B8F54u;
    SET_GPR_U32(ctx, 31, 0x2B8F5Cu);
    ctx->pc = 0x2B8F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8F54u;
    // 0x2b8f58: 0x34500800  ori         $s0, $v0, 0x800 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C80u, 0x2B8F54u, 0x2B8F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F5Cu;
label_2b8f5c:
    // 0x2b8f5c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2b8f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2b8f60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b8f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8f64: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2b8f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2b8f68: 0xc0ae7d0  jal         func_2B9F40
    ctx->pc = 0x2B8F68u;
    SET_GPR_U32(ctx, 31, 0x2B8F70u);
    ctx->pc = 0x2B8F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8F68u;
    // 0x2b8f6c: 0x3446e000  ori         $a2, $v0, 0xE000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9F40u, 0x2B8F68u, 0x2B8F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F70u;
label_2b8f70:
    // 0x2b8f70: 0xc0ae6f4  jal         func_2B9BD0
    ctx->pc = 0x2B8F70u;
    SET_GPR_U32(ctx, 31, 0x2B8F78u);
    ctx->pc = 0x2B8F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8F70u;
    // 0x2b8f74: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9BD0u, 0x2B8F70u, 0x2B8F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F78u;
label_2b8f78:
    // 0x2b8f78: 0xa380a018  sb          $zero, -0x5FE8($gp)
    ctx->pc = 0x2b8f78u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942744), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b8f7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b8f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b8f80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b8f80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8f84: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8F84u;
        // 0x2b8f88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8F8Cu;
    // 0x2b8f8c: 0x0  nop
    ctx->pc = 0x2b8f8cu;
    // NOP
    ctx->pc = 0x2b8f90u;
}

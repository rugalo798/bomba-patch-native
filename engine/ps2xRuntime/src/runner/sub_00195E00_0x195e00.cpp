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

// Function: sub_00195E00
// Address: 0x195e00 - 0x195e80
void sub_00195E00_0x195e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195E00_0x195e00");
#endif

    switch (ctx->pc) {
        case 0x195e28u: goto label_195e28;
        case 0x195e68u: goto label_195e68;
        default: break;
    }

    ctx->pc = 0x195e00u;

    // 0x195e00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x195e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x195e04: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x195e04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x195e08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x195e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x195e0c: 0x8c63fd40  lw          $v1, -0x2C0($v1)
    ctx->pc = 0x195e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD40u));
    // 0x195e10: 0x14600018  bnez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x195E10u;
    {
        const bool branch_taken_0x195e10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x195e10) {
            ctx->pc = 0x195E74u;
            goto label_195e74;
        }
    }
    ctx->pc = 0x195E18u;
    // 0x195e18: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x195e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x195e1c: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x195e1cu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x195e20: 0xc053d08  jal         func_14F420
    ctx->pc = 0x195E20u;
    SET_GPR_U32(ctx, 31, 0x195E28u);
    ctx->pc = 0x195E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195E20u;
    // 0x195e24: 0x24050a10  addiu       $a1, $zero, 0xA10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x195E20u, 0x195E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195E28u;
label_195e28:
    // 0x195e28: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x195e28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x195e2c: 0x24040043  addiu       $a0, $zero, 0x43
    ctx->pc = 0x195e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
    // 0x195e30: 0xac62fd40  sw          $v0, -0x2C0($v1)
    ctx->pc = 0x195e30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFD40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD40u, _value); } while (0);
    // 0x195e34: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x195e34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x195e38: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x195e38u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x195e3c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x195e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x195e40: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x195e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x195e44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x195e44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x195e48: 0x8c45fd40  lw          $a1, -0x2C0($v0)
    ctx->pc = 0x195e48u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFD40u));
    // 0x195e4c: 0xa4a60006  sh          $a2, 0x6($a1)
    ctx->pc = 0x195e4cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 6), (uint16_t)GPR_U32(ctx, 6));
    // 0x195e50: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x195e50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x195e54: 0x8c63fd40  lw          $v1, -0x2C0($v1)
    ctx->pc = 0x195e54u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD40u));
    // 0x195e58: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x195e58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x195e5c: 0x8c42fd40  lw          $v0, -0x2C0($v0)
    ctx->pc = 0x195e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFD40u));
    // 0x195e60: 0xc0654e8  jal         func_1953A0
    ctx->pc = 0x195E60u;
    SET_GPR_U32(ctx, 31, 0x195E68u);
    ctx->pc = 0x195E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195E60u;
    // 0x195e64: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1953A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1953A0u, 0x195E60u, 0x195E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195E68u;
label_195e68:
    // 0x195e68: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x195e68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x195e6c: 0x8c63fd40  lw          $v1, -0x2C0($v1)
    ctx->pc = 0x195e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD40u));
    // 0x195e70: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x195e70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_195e74:
    // 0x195e74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x195e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195e78: 0x3e00008  jr          $ra
    ctx->pc = 0x195E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195E78u;
        // 0x195e7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195E80u;
}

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

// Function: sub_0017BE10
// Address: 0x17be10 - 0x17be90
void sub_0017BE10_0x17be10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017BE10_0x17be10");
#endif

    switch (ctx->pc) {
        case 0x17be4cu: goto label_17be4c;
        case 0x17be54u: goto label_17be54;
        case 0x17be68u: goto label_17be68;
        default: break;
    }

    ctx->pc = 0x17be10u;

    // 0x17be10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17be10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17be14: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17be14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17be18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17be18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17be1c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x17be1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17be20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17be20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17be24: 0xac40f910  sw          $zero, -0x6F0($v0)
    ctx->pc = 0x17be24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF910u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF910u, _value); } while (0);
    // 0x17be28: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x17be28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17be2c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17be2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17be30: 0xac43f914  sw          $v1, -0x6EC($v0)
    ctx->pc = 0x17be30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4FF914u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF914u, _value); } while (0);
    // 0x17be34: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17be34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17be38: 0xac44f918  sw          $a0, -0x6E8($v0)
    ctx->pc = 0x17be38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FF918u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF918u, _value); } while (0);
    // 0x17be3c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17be3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17be40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17be40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17be44: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x17BE44u;
    SET_GPR_U32(ctx, 31, 0x17BE4Cu);
    ctx->pc = 0x17BE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BE44u;
    // 0x17be48: 0xac45f91c  sw          $a1, -0x6E4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294965532), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x17BE44u, 0x17BE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BE4Cu;
label_17be4c:
    // 0x17be4c: 0xc053d14  jal         func_14F450
    ctx->pc = 0x17BE4Cu;
    SET_GPR_U32(ctx, 31, 0x17BE54u);
    ctx->pc = 0x17BE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BE4Cu;
    // 0x17be50: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x17BE4Cu, 0x17BE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BE54u;
label_17be54:
    // 0x17be54: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17be54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17be58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17be58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17be5c: 0xac62f920  sw          $v0, -0x6E0($v1)
    ctx->pc = 0x17be5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FF920u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF920u, _value); } while (0);
    // 0x17be60: 0xc070482  jal         func_1C1208
    ctx->pc = 0x17BE60u;
    SET_GPR_U32(ctx, 31, 0x17BE68u);
    ctx->pc = 0x17BE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17BE60u;
    // 0x17be64: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x17BE60u, 0x17BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17BE68u;
label_17be68:
    // 0x17be68: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x17be68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x17be6c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17be6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17be70: 0xac64f924  sw          $a0, -0x6DC($v1)
    ctx->pc = 0x17be70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FF924u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF924u, _value); } while (0);
    // 0x17be74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x17be74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17be78: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17be78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17be7c: 0xa064f92c  sb          $a0, -0x6D4($v1)
    ctx->pc = 0x17be7cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FF92Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FF92Cu, _value); } while (0);
    // 0x17be80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17be80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17be84: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17be84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17be88: 0x3e00008  jr          $ra
    ctx->pc = 0x17BE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17BE88u;
        // 0x17be8c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17BE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17BE90u;
}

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

// Function: sub_00142060
// Address: 0x142060 - 0x1420f0
void sub_00142060_0x142060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00142060_0x142060");
#endif

    switch (ctx->pc) {
        case 0x14207cu: goto label_14207c;
        default: break;
    }

    ctx->pc = 0x142060u;

    // 0x142060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x142060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x142064: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x142064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x142068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x142068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14206c: 0x2484a700  addiu       $a0, $a0, -0x5900
    ctx->pc = 0x14206cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944512));
    // 0x142070: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x142070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x142074: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x142074u;
    SET_GPR_U32(ctx, 31, 0x14207Cu);
    ctx->pc = 0x142078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x142074u;
    // 0x142078: 0x240600c0  addiu       $a2, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x142074u, 0x14207Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14207Cu;
label_14207c:
    // 0x14207c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14207cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x142080: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x142080u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x142084: 0xac60a700  sw          $zero, -0x5900($v1)
    ctx->pc = 0x142084u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EA700u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA700u, _value); } while (0);
    // 0x142088: 0x3c05004f  lui         $a1, 0x4F
    ctx->pc = 0x142088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)79 << 16));
    // 0x14208c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x14208cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x142090: 0xac80a704  sw          $zero, -0x58FC($a0)
    ctx->pc = 0x142090u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EA704u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA704u, _value); } while (0);
    // 0x142094: 0x3c040100  lui         $a0, 0x100
    ctx->pc = 0x142094u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)256 << 16));
    // 0x142098: 0xac60a708  sw          $zero, -0x58F8($v1)
    ctx->pc = 0x142098u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EA708u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA708u, _value); } while (0);
    // 0x14209c: 0x34860100  ori         $a2, $a0, 0x100
    ctx->pc = 0x14209cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)256);
    // 0x1420a0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x1420a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x1420a4: 0xac66a70c  sw          $a2, -0x58F4($v1)
    ctx->pc = 0x1420a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4EA70Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA70Cu, _value); } while (0);
    // 0x1420a8: 0x24a5a740  addiu       $a1, $a1, -0x58C0
    ctx->pc = 0x1420a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944576));
    // 0x1420ac: 0x34830101  ori         $v1, $a0, 0x101
    ctx->pc = 0x1420acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)257);
    // 0x1420b0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1420b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EA740u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA740u, _value); } while (0);
    // 0x1420b4: 0xaca3000c  sw          $v1, 0xC($a1)
    ctx->pc = 0x1420b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4EA74Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA74Cu, _value); } while (0);
    // 0x1420b8: 0x34830102  ori         $v1, $a0, 0x102
    ctx->pc = 0x1420b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)258);
    // 0x1420bc: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x1420bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EA744u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA744u, _value); } while (0);
    // 0x1420c0: 0x3c04004f  lui         $a0, 0x4F
    ctx->pc = 0x1420c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)79 << 16));
    // 0x1420c4: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x1420c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EA748u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA748u, _value); } while (0);
    // 0x1420c8: 0x2484a780  addiu       $a0, $a0, -0x5880
    ctx->pc = 0x1420c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944640));
    // 0x1420cc: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x1420ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x4EA78Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA78Cu, _value); } while (0);
    // 0x1420d0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1420d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EA780u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA780u, _value); } while (0);
    // 0x1420d4: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1420d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EA784u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA784u, _value); } while (0);
    // 0x1420d8: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1420d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4EA788u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EA788u, _value); } while (0);
    // 0x1420dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1420dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1420e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1420E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1420E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1420E0u;
        // 0x1420e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1420E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1420E8u;
    // 0x1420e8: 0x0  nop
    ctx->pc = 0x1420e8u;
    // NOP
    // 0x1420ec: 0x0  nop
    ctx->pc = 0x1420ecu;
    // NOP
    ctx->pc = 0x1420f0u;
}

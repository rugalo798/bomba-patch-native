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

// Function: sub_0017E550
// Address: 0x17e550 - 0x17e610
void sub_0017E550_0x17e550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017E550_0x17e550");
#endif

    switch (ctx->pc) {
        case 0x17e5ecu: goto label_17e5ec;
        case 0x17e5f4u: goto label_17e5f4;
        case 0x17e5fcu: goto label_17e5fc;
        default: break;
    }

    ctx->pc = 0x17e550u;

    // 0x17e550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x17e550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x17e554: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17e558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17e55c: 0xac40f9e4  sw          $zero, -0x61C($v0)
    ctx->pc = 0x17e55cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9E4u, _value); } while (0);
    // 0x17e560: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e564: 0xac40f9e8  sw          $zero, -0x618($v0)
    ctx->pc = 0x17e564u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9E8u, _value); } while (0);
    // 0x17e568: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e56c: 0xac40f9ec  sw          $zero, -0x614($v0)
    ctx->pc = 0x17e56cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9ECu, _value); } while (0);
    // 0x17e570: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e574: 0xac40f9f0  sw          $zero, -0x610($v0)
    ctx->pc = 0x17e574u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9F0u, _value); } while (0);
    // 0x17e578: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e57c: 0xac40f9f4  sw          $zero, -0x60C($v0)
    ctx->pc = 0x17e57cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9F4u, _value); } while (0);
    // 0x17e580: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e584: 0xac40f9fc  sw          $zero, -0x604($v0)
    ctx->pc = 0x17e584u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FF9FCu, _value); } while (0);
    // 0x17e588: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e58c: 0xac40fa00  sw          $zero, -0x600($v0)
    ctx->pc = 0x17e58cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA00u, _value); } while (0);
    // 0x17e590: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e594: 0xac40fa04  sw          $zero, -0x5FC($v0)
    ctx->pc = 0x17e594u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA04u, _value); } while (0);
    // 0x17e598: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e598u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e59c: 0xac40fa08  sw          $zero, -0x5F8($v0)
    ctx->pc = 0x17e59cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA08u, _value); } while (0);
    // 0x17e5a0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e5a4: 0xac40fa0c  sw          $zero, -0x5F4($v0)
    ctx->pc = 0x17e5a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA0Cu, _value); } while (0);
    // 0x17e5a8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e5ac: 0xac40fa1c  sw          $zero, -0x5E4($v0)
    ctx->pc = 0x17e5acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA1Cu, _value); } while (0);
    // 0x17e5b0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e5b4: 0xac40fa20  sw          $zero, -0x5E0($v0)
    ctx->pc = 0x17e5b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA20u, _value); } while (0);
    // 0x17e5b8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e5bc: 0xac40fa24  sw          $zero, -0x5DC($v0)
    ctx->pc = 0x17e5bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA24u, _value); } while (0);
    // 0x17e5c0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e5c4: 0xac40fa28  sw          $zero, -0x5D8($v0)
    ctx->pc = 0x17e5c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA28u, _value); } while (0);
    // 0x17e5c8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e5cc: 0xac40fa2c  sw          $zero, -0x5D4($v0)
    ctx->pc = 0x17e5ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFA2Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA2Cu, _value); } while (0);
    // 0x17e5d0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e5d4: 0xa040f9cc  sb          $zero, -0x634($v0)
    ctx->pc = 0x17e5d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9CCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FF9CCu, _value); } while (0);
    // 0x17e5d8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e5dc: 0xa040f9cd  sb          $zero, -0x633($v0)
    ctx->pc = 0x17e5dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FF9CDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x4FF9CDu, _value); } while (0);
    // 0x17e5e0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17e5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17e5e4: 0xc05ff4c  jal         func_17FD30
    ctx->pc = 0x17E5E4u;
    SET_GPR_U32(ctx, 31, 0x17E5ECu);
    ctx->pc = 0x17E5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17E5E4u;
    // 0x17e5e8: 0xa040f9ce  sb          $zero, -0x632($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294965710), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17FD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FD30u, 0x17E5E4u, 0x17E5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E5ECu;
label_17e5ec:
    // 0x17e5ec: 0xc05f598  jal         func_17D660
    ctx->pc = 0x17E5ECu;
    SET_GPR_U32(ctx, 31, 0x17E5F4u);
    ctx->pc = 0x17D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D660u, 0x17E5ECu, 0x17E5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E5F4u;
label_17e5f4:
    // 0x17e5f4: 0xc06074c  jal         func_181D30
    ctx->pc = 0x17E5F4u;
    SET_GPR_U32(ctx, 31, 0x17E5FCu);
    ctx->pc = 0x181D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181D30u, 0x17E5F4u, 0x17E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17E5FCu;
label_17e5fc:
    // 0x17e5fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17e5fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17e600: 0x3e00008  jr          $ra
    ctx->pc = 0x17E600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17E600u;
        // 0x17e604: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17E600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17E608u;
    // 0x17e608: 0x0  nop
    ctx->pc = 0x17e608u;
    // NOP
    // 0x17e60c: 0x0  nop
    ctx->pc = 0x17e60cu;
    // NOP
    ctx->pc = 0x17e610u;
}

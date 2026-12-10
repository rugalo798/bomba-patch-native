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

// Function: sub_00156BA8
// Address: 0x156ba8 - 0x156c70
void sub_00156BA8_0x156ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156BA8_0x156ba8");
#endif

    switch (ctx->pc) {
        case 0x156bd0u: goto label_156bd0;
        case 0x156c1cu: goto label_156c1c;
        case 0x156c30u: goto label_156c30;
        case 0x156c44u: goto label_156c44;
        case 0x156c60u: goto label_156c60;
        default: break;
    }

    ctx->pc = 0x156ba8u;

    // 0x156ba8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x156ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x156bac: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x156bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x156bb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x156bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x156bb4: 0x2463a8c8  addiu       $v1, $v1, -0x5738
    ctx->pc = 0x156bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944968));
    // 0x156bb8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x156bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x35A8C8u));
    // 0x156bbc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x156bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x156bc0: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x156BC0u;
    {
        const bool branch_taken_0x156bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x156BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156BC0u;
        // 0x156bc4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x156bc0) {
            ctx->pc = 0x156C60u;
            goto label_156c60;
        }
    }
    ctx->pc = 0x156BC8u;
    // 0x156bc8: 0xc056160  jal         func_158580
    ctx->pc = 0x156BC8u;
    SET_GPR_U32(ctx, 31, 0x156BD0u);
    ctx->pc = 0x158580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x158580u, 0x156BC8u, 0x156BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156BD0u;
label_156bd0:
    // 0x156bd0: 0x3c0c0036  lui         $t4, 0x36
    ctx->pc = 0x156bd0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)54 << 16));
    // 0x156bd4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x156bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x156bd8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x156bd8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x156bdc: 0x3c0b0036  lui         $t3, 0x36
    ctx->pc = 0x156bdcu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)54 << 16));
    // 0x156be0: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x156be0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x156be4: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x156be4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
    // 0x156be8: 0x3c080036  lui         $t0, 0x36
    ctx->pc = 0x156be8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)54 << 16));
    // 0x156bec: 0x3c090036  lui         $t1, 0x36
    ctx->pc = 0x156becu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)54 << 16));
    // 0x156bf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x156bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156bf4: 0x2484b218  addiu       $a0, $a0, -0x4DE8
    ctx->pc = 0x156bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947352));
    // 0x156bf8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x156bf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x156bfc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x156bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x156c00: 0xad8ab248  sw          $t2, -0x4DB8($t4)
    ctx->pc = 0x156c00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x35B248u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35B248u, _value); } while (0);
    // 0x156c04: 0xad62b244  sw          $v0, -0x4DBC($t3)
    ctx->pc = 0x156c04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35B244u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35B244u, _value); } while (0);
    // 0x156c08: 0xac60b240  sw          $zero, -0x4DC0($v1)
    ctx->pc = 0x156c08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35B240u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35B240u, _value); } while (0);
    // 0x156c0c: 0xace0b23c  sw          $zero, -0x4DC4($a3)
    ctx->pc = 0x156c0cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35B23Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35B23Cu, _value); } while (0);
    // 0x156c10: 0xad00b110  sw          $zero, -0x4EF0($t0)
    ctx->pc = 0x156c10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35B110u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35B110u, _value); } while (0);
    // 0x156c14: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x156C14u;
    SET_GPR_U32(ctx, 31, 0x156C1Cu);
    ctx->pc = 0x156C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156C14u;
    // 0x156c18: 0xad20b238  sw          $zero, -0x4DC8($t1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 9), 4294947384), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x156C14u, 0x156C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156C1Cu;
label_156c1c:
    // 0x156c1c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x156c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x156c20: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x156c20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x156c24: 0x2484b118  addiu       $a0, $a0, -0x4EE8
    ctx->pc = 0x156c24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947096));
    // 0x156c28: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x156C28u;
    SET_GPR_U32(ctx, 31, 0x156C30u);
    ctx->pc = 0x156C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156C28u;
    // 0x156c2c: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x156C28u, 0x156C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156C30u;
label_156c30:
    // 0x156c30: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x156c30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x156c34: 0x2484ad10  addiu       $a0, $a0, -0x52F0
    ctx->pc = 0x156c34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946064));
    // 0x156c38: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x156c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156c3c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x156C3Cu;
    SET_GPR_U32(ctx, 31, 0x156C44u);
    ctx->pc = 0x156C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156C3Cu;
    // 0x156c40: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x156C3Cu, 0x156C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156C44u;
label_156c44:
    // 0x156c44: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x156c44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x156c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x156c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156c4c: 0x2484a8d0  addiu       $a0, $a0, -0x5730
    ctx->pc = 0x156c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944976));
    // 0x156c50: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x156c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156c54: 0x24060440  addiu       $a2, $zero, 0x440
    ctx->pc = 0x156c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1088));
    // 0x156c58: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x156C58u;
    ctx->pc = 0x156C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156C58u;
    // 0x156c5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x156C60u;
label_156c60:
    // 0x156c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x156c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156c64: 0x3e00008  jr          $ra
    ctx->pc = 0x156C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156C64u;
        // 0x156c68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156C6Cu;
    // 0x156c6c: 0x0  nop
    ctx->pc = 0x156c6cu;
    // NOP
    ctx->pc = 0x156c70u;
}

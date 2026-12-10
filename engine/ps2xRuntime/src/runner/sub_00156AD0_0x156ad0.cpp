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

// Function: sub_00156AD0
// Address: 0x156ad0 - 0x156ba8
void sub_00156AD0_0x156ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00156AD0_0x156ad0");
#endif

    switch (ctx->pc) {
        case 0x156b18u: goto label_156b18;
        case 0x156b2cu: goto label_156b2c;
        case 0x156b40u: goto label_156b40;
        case 0x156b54u: goto label_156b54;
        default: break;
    }

    ctx->pc = 0x156ad0u;

    // 0x156ad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x156ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x156ad4: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x156ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x156ad8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x156ad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x156adc: 0x2490a8c8  addiu       $s0, $a0, -0x5738
    ctx->pc = 0x156adcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944968));
    // 0x156ae0: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x156ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x156ae4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x156ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x156ae8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x156ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x35A8C8u));
    // 0x156aec: 0x2463dd80  addiu       $v1, $v1, -0x2280
    ctx->pc = 0x156aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958464));
    // 0x156af0: 0x24429e48  addiu       $v0, $v0, -0x61B8
    ctx->pc = 0x156af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942280));
    // 0x156af4: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x156af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x156af8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x156af8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4EDD80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4EDD80u, _value); } while (0);
    // 0x156afc: 0x54800025  bnel        $a0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x156AFCu;
    {
        const bool branch_taken_0x156afc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x156afc) {
            ctx->pc = 0x156B00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x156AFCu;
            // 0x156b00: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x156B94u;
            goto label_156b94;
        }
    }
    ctx->pc = 0x156B04u;
    // 0x156b04: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x156b04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x156b08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x156b08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156b0c: 0x2484a8d0  addiu       $a0, $a0, -0x5730
    ctx->pc = 0x156b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944976));
    // 0x156b10: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x156B10u;
    SET_GPR_U32(ctx, 31, 0x156B18u);
    ctx->pc = 0x156B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156B10u;
    // 0x156b14: 0x24060440  addiu       $a2, $zero, 0x440 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x156B10u, 0x156B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156B18u;
label_156b18:
    // 0x156b18: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x156b18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x156b1c: 0x2484ad10  addiu       $a0, $a0, -0x52F0
    ctx->pc = 0x156b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946064));
    // 0x156b20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x156b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156b24: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x156B24u;
    SET_GPR_U32(ctx, 31, 0x156B2Cu);
    ctx->pc = 0x156B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156B24u;
    // 0x156b28: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x156B24u, 0x156B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156B2Cu;
label_156b2c:
    // 0x156b2c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x156b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x156b30: 0x2484b118  addiu       $a0, $a0, -0x4EE8
    ctx->pc = 0x156b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947096));
    // 0x156b34: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x156b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x156b38: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x156B38u;
    SET_GPR_U32(ctx, 31, 0x156B40u);
    ctx->pc = 0x156B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156B38u;
    // 0x156b3c: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x156B38u, 0x156B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156B40u;
label_156b40:
    // 0x156b40: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x156b40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x156b44: 0x2484b218  addiu       $a0, $a0, -0x4DE8
    ctx->pc = 0x156b44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947352));
    // 0x156b48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x156b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x156b4c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x156B4Cu;
    SET_GPR_U32(ctx, 31, 0x156B54u);
    ctx->pc = 0x156B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x156B4Cu;
    // 0x156b50: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x156B4Cu, 0x156B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x156B54u;
label_156b54:
    // 0x156b54: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x156b54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x156b58: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x156b58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x156b5c: 0x3c070036  lui         $a3, 0x36
    ctx->pc = 0x156b5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)54 << 16));
    // 0x156b60: 0x3c080036  lui         $t0, 0x36
    ctx->pc = 0x156b60u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)54 << 16));
    // 0x156b64: 0x3c090036  lui         $t1, 0x36
    ctx->pc = 0x156b64u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)54 << 16));
    // 0x156b68: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x156b68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x156b6c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x156b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x156b70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x156b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x156b74: 0xaca3b244  sw          $v1, -0x4DBC($a1)
    ctx->pc = 0x156b74u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x35B244u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35B244u, _value); } while (0);
    // 0x156b78: 0xac82b248  sw          $v0, -0x4DB8($a0)
    ctx->pc = 0x156b78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x35B248u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35B248u, _value); } while (0);
    // 0x156b7c: 0xacc0b238  sw          $zero, -0x4DC8($a2)
    ctx->pc = 0x156b7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35B238u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35B238u, _value); } while (0);
    // 0x156b80: 0xace0b110  sw          $zero, -0x4EF0($a3)
    ctx->pc = 0x156b80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35B110u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35B110u, _value); } while (0);
    // 0x156b84: 0xad00b23c  sw          $zero, -0x4DC4($t0)
    ctx->pc = 0x156b84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35B23Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35B23Cu, _value); } while (0);
    // 0x156b88: 0xad20b240  sw          $zero, -0x4DC0($t1)
    ctx->pc = 0x156b88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x35B240u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x35B240u, _value); } while (0);
    // 0x156b8c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x156b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x156b90: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x156b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_156b94:
    // 0x156b94: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x156b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x156b98: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x156b98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x156b9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x156b9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x156ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x156BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x156BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x156BA0u;
        // 0x156ba4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x156BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x156BA8u;
}

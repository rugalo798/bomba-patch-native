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

// Function: sub_00167AF8
// Address: 0x167af8 - 0x167b98
void sub_00167AF8_0x167af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167AF8_0x167af8");
#endif

    switch (ctx->pc) {
        case 0x167b14u: goto label_167b14;
        case 0x167b34u: goto label_167b34;
        case 0x167b64u: goto label_167b64;
        case 0x167b6cu: goto label_167b6c;
        default: break;
    }

    ctx->pc = 0x167af8u;

    // 0x167af8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x167af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x167afc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x167afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x167b00: 0x3c110036  lui         $s1, 0x36
    ctx->pc = 0x167b00u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)54 << 16));
    // 0x167b04: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x167b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x167b08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x167b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x167b0c: 0xc05d270  jal         func_1749C0
    ctx->pc = 0x167B0Cu;
    SET_GPR_U32(ctx, 31, 0x167B14u);
    ctx->pc = 0x167B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167B0Cu;
    // 0x167b10: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1749C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1749C0u, 0x167B0Cu, 0x167B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167B14u;
label_167b14:
    // 0x167b14: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x167b14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x167b18: 0x262277d8  addiu       $v0, $s1, 0x77D8
    ctx->pc = 0x167b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 30680));
    // 0x167b1c: 0x2484c0d0  addiu       $a0, $a0, -0x3F30
    ctx->pc = 0x167b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951120));
    // 0x167b20: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x167b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x167b24: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x167B24u;
    {
        const bool branch_taken_0x167b24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x167B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167B24u;
        // 0x167b28: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167b24) {
            ctx->pc = 0x167B40u;
            goto label_167b40;
        }
    }
    ctx->pc = 0x167B2Cu;
    // 0x167b2c: 0xc042012  jal         func_108048
    ctx->pc = 0x167B2Cu;
    SET_GPR_U32(ctx, 31, 0x167B34u);
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x167B2Cu, 0x167B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167B34u;
label_167b34:
    // 0x167b34: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x167B34u;
    {
        const bool branch_taken_0x167b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167B34u;
        // 0x167b38: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167b34) {
            ctx->pc = 0x167B88u;
            goto label_167b88;
        }
    }
    ctx->pc = 0x167B3Cu;
    // 0x167b3c: 0x0  nop
    ctx->pc = 0x167b3cu;
    // NOP
label_167b40:
    // 0x167b40: 0x82040002  lb          $a0, 0x2($s0)
    ctx->pc = 0x167b40u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x167b44: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x167B44u;
    {
        const bool branch_taken_0x167b44 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x167B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167B44u;
        // 0x167b48: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167b44) {
            ctx->pc = 0x167B64u;
            goto label_167b64;
        }
    }
    ctx->pc = 0x167B4Cu;
    // 0x167b4c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x167B4Cu;
    {
        const bool branch_taken_0x167b4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x167B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167B4Cu;
        // 0x167b50: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167b4c) {
            ctx->pc = 0x167B64u;
            goto label_167b64;
        }
    }
    ctx->pc = 0x167B54u;
    // 0x167b54: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x167B54u;
    {
        const bool branch_taken_0x167b54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x167B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167B54u;
        // 0x167b58: 0x3c04003b  lui         $a0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167b54) {
            ctx->pc = 0x167B64u;
            goto label_167b64;
        }
    }
    ctx->pc = 0x167B5Cu;
    // 0x167b5c: 0xc042012  jal         func_108048
    ctx->pc = 0x167B5Cu;
    SET_GPR_U32(ctx, 31, 0x167B64u);
    ctx->pc = 0x167B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167B5Cu;
    // 0x167b60: 0x2484c110  addiu       $a0, $a0, -0x3EF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108048u, 0x167B5Cu, 0x167B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167B64u;
label_167b64:
    // 0x167b64: 0xc059e90  jal         func_167A40
    ctx->pc = 0x167B64u;
    SET_GPR_U32(ctx, 31, 0x167B6Cu);
    ctx->pc = 0x167A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x167A40u, 0x167B64u, 0x167B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167B6Cu;
label_167b6c:
    // 0x167b6c: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x167b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x167b70: 0xa22077d8  sb          $zero, 0x77D8($s1)
    ctx->pc = 0x167b70u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 30680), (uint8_t)GPR_U32(ctx, 0));
    // 0x167b74: 0x2463783c  addiu       $v1, $v1, 0x783C
    ctx->pc = 0x167b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30780));
    // 0x167b78: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x167b78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x36783Cu));
    // 0x167b7c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x167b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x167b80: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x167b80u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x36783Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x36783Cu, _value); } while (0);
    // 0x167b84: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167b84u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167b88:
    // 0x167b88: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x167b88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x167b8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x167b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x167b90: 0x805d28e  j           func_174A38
    ctx->pc = 0x167B90u;
    ctx->pc = 0x167B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167B90u;
    // 0x167b94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174A38u;
    sub_00174A38_0x174a38(rdram, ctx, runtime); return;
    ctx->pc = 0x167B98u;
}

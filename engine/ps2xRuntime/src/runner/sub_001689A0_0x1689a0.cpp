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

// Function: sub_001689A0
// Address: 0x1689a0 - 0x168a88
void sub_001689A0_0x1689a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001689A0_0x1689a0");
#endif

    switch (ctx->pc) {
        case 0x1689c0u: goto label_1689c0;
        case 0x1689d0u: goto label_1689d0;
        case 0x168a10u: goto label_168a10;
        case 0x168a20u: goto label_168a20;
        case 0x168a78u: goto label_168a78;
        default: break;
    }

    ctx->pc = 0x1689a0u;

    // 0x1689a0: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1689a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1689a4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1689a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1689a8: 0x24637844  addiu       $v1, $v1, 0x7844
    ctx->pc = 0x1689a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30788));
    // 0x1689ac: 0x24427840  addiu       $v0, $v0, 0x7840
    ctx->pc = 0x1689acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30784));
    // 0x1689b0: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x1689b0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x367844u));
    // 0x1689b4: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x1689b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x367840u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x367840u, _value); } while (0);
    // 0x1689b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1689B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1689BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1689B8u;
        // 0x1689bc: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1689B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1689C0u;
label_1689c0:
    // 0x1689c0: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x1689c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x1689c4: 0x24637844  addiu       $v1, $v1, 0x7844
    ctx->pc = 0x1689c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30788));
    // 0x1689c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1689C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1689CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1689C8u;
        // 0x1689cc: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1689C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1689D0u;
label_1689d0:
    // 0x1689d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1689d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1689d4: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x1689d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x1689d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1689d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1689dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1689dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1689e0: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1689E0u;
    {
        const bool branch_taken_0x1689e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1689E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1689E0u;
        // 0x1689e4: 0xac447848  sw          $a0, 0x7848($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 30792), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1689e0) {
            ctx->pc = 0x168A00u;
            goto label_168a00;
        }
    }
    ctx->pc = 0x1689E8u;
    // 0x1689e8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1689e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1689ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1689ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1689f0: 0x2484c338  addiu       $a0, $a0, -0x3CC8
    ctx->pc = 0x1689f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951736));
    // 0x1689f4: 0x8042012  j           func_108048
    ctx->pc = 0x1689F4u;
    ctx->pc = 0x1689F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1689F4u;
    // 0x1689f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    sub_00108048_0x108048(rdram, ctx, runtime); return;
    ctx->pc = 0x1689FCu;
    // 0x1689fc: 0x0  nop
    ctx->pc = 0x1689fcu;
    // NOP
label_168a00:
    // 0x168a00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x168a00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168a04: 0x3e00008  jr          $ra
    ctx->pc = 0x168A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168A04u;
        // 0x168a08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168A0Cu;
    // 0x168a0c: 0x0  nop
    ctx->pc = 0x168a0cu;
    // NOP
label_168a10:
    // 0x168a10: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x168a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x168a14: 0x3e00008  jr          $ra
    ctx->pc = 0x168A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168A14u;
        // 0x168a18: 0x8c627848  lw          $v0, 0x7848($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30792)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168A1Cu;
    // 0x168a1c: 0x0  nop
    ctx->pc = 0x168a1cu;
    // NOP
label_168a20:
    // 0x168a20: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x168a20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x168a24: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x168a24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x168a28: 0x2463781c  addiu       $v1, $v1, 0x781C
    ctx->pc = 0x168a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30748));
    // 0x168a2c: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x168a2cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x168a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x168a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x168a34: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x168a34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x168a38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x168a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x168a3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x168a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168a40: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x168a40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x168a44: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x168a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x168a48: 0x14850007  bne         $a0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x168A48u;
    {
        const bool branch_taken_0x168a48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x168A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168A48u;
        // 0x168a4c: 0xacc2784c  sw          $v0, 0x784C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 30796), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168a48) {
            ctx->pc = 0x168A68u;
            goto label_168a68;
        }
    }
    ctx->pc = 0x168A50u;
    // 0x168a50: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x168a50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x168a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x168a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168a58: 0x2484c358  addiu       $a0, $a0, -0x3CA8
    ctx->pc = 0x168a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951768));
    // 0x168a5c: 0x8042012  j           func_108048
    ctx->pc = 0x168A5Cu;
    ctx->pc = 0x168A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168A5Cu;
    // 0x168a60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108048u;
    sub_00108048_0x108048(rdram, ctx, runtime); return;
    ctx->pc = 0x168A64u;
    // 0x168a64: 0x0  nop
    ctx->pc = 0x168a64u;
    // NOP
label_168a68:
    // 0x168a68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x168a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x168a6c: 0x3e00008  jr          $ra
    ctx->pc = 0x168A6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168A6Cu;
        // 0x168a70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168A6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168A74u;
    // 0x168a74: 0x0  nop
    ctx->pc = 0x168a74u;
    // NOP
label_168a78:
    // 0x168a78: 0x3c030036  lui         $v1, 0x36
    ctx->pc = 0x168a78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)54 << 16));
    // 0x168a7c: 0x3e00008  jr          $ra
    ctx->pc = 0x168A7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x168A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168A7Cu;
        // 0x168a80: 0x8c62784c  lw          $v0, 0x784C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30796)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x168A7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168A84u;
    // 0x168a84: 0x0  nop
    ctx->pc = 0x168a84u;
    // NOP
    ctx->pc = 0x168a88u;
}

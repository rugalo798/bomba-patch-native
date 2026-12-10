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

// Function: sub_00155DA8
// Address: 0x155da8 - 0x155e60
void sub_00155DA8_0x155da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155DA8_0x155da8");
#endif

    switch (ctx->pc) {
        case 0x155e38u: goto label_155e38;
        default: break;
    }

    ctx->pc = 0x155da8u;

    // 0x155da8: 0x28a50010  slti        $a1, $a1, 0x10
    ctx->pc = 0x155da8u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x155dac: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x155dacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155db0: 0x14a00012  bnez        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x155DB0u;
    {
        const bool branch_taken_0x155db0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x155DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155DB0u;
        // 0x155db4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155db0) {
            ctx->pc = 0x155DFCu;
            goto label_155dfc;
        }
    }
    ctx->pc = 0x155DB8u;
    // 0x155db8: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x155db8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x155dbc: 0x34058001  ori         $a1, $zero, 0x8001
    ctx->pc = 0x155dbcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x155dc0: 0x32200  sll         $a0, $v1, 8
    ctx->pc = 0x155dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x155dc4: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x155dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x155dc8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x155dc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x155dcc: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x155dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x155dd0: 0x1465000a  bne         $v1, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x155DD0u;
    {
        const bool branch_taken_0x155dd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x155DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155DD0u;
        // 0x155dd4: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155dd0) {
            ctx->pc = 0x155DFCu;
            goto label_155dfc;
        }
    }
    ctx->pc = 0x155DD8u;
    // 0x155dd8: 0x94e30002  lhu         $v1, 0x2($a3)
    ctx->pc = 0x155dd8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x155ddc: 0x2405ff00  addiu       $a1, $zero, -0x100
    ctx->pc = 0x155ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x155de0: 0x90e40003  lbu         $a0, 0x3($a3)
    ctx->pc = 0x155de0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 3)));
    // 0x155de4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x155de4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155de8: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x155de8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x155dec: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x155decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x155df0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x155df0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x155df4: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x155df4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x155df8: 0xa4c40000  sh          $a0, 0x0($a2)
    ctx->pc = 0x155df8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 4));
label_155dfc:
    // 0x155dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x155DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155E04u;
    // 0x155e04: 0x0  nop
    ctx->pc = 0x155e04u;
    // NOP
    // 0x155e08: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x155e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x155e0c: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x155E0Cu;
    {
        const bool branch_taken_0x155e0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x155E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155E0Cu;
        // 0x155e10: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155e0c) {
            ctx->pc = 0x155E38u;
            goto label_155e38;
        }
    }
    ctx->pc = 0x155E14u;
    // 0x155e14: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x155e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x155e18: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x155E18u;
    {
        const bool branch_taken_0x155e18 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x155e18) {
            ctx->pc = 0x155E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x155E18u;
            // 0x155e1c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x155E20u;
            goto label_155e20;
        }
    }
    ctx->pc = 0x155E20u;
label_155e20:
    // 0x155e20: 0x24420021  addiu       $v0, $v0, 0x21
    ctx->pc = 0x155e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 33));
    // 0x155e24: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x155e24u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x155e28: 0x1012  mflo        $v0
    ctx->pc = 0x155e28u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x155e2c: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x155e2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x155e30: 0x3e00008  jr          $ra
    ctx->pc = 0x155E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155E30u;
        // 0x155e34: 0x461023  subu        $v0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155E38u;
label_155e38:
    // 0x155e38: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x155e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x155e3c: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x155E3Cu;
    {
        const bool branch_taken_0x155e3c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x155e3c) {
            ctx->pc = 0x155E40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x155E3Cu;
            // 0x155e40: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x155E44u;
            goto label_155e44;
        }
    }
    ctx->pc = 0x155E44u;
label_155e44:
    // 0x155e44: 0x24420039  addiu       $v0, $v0, 0x39
    ctx->pc = 0x155e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 57));
    // 0x155e48: 0x47001b  divu        $zero, $v0, $a3
    ctx->pc = 0x155e48u;
    { uint32_t divisor = GPR_U32(ctx, 7); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x155e4c: 0x1012  mflo        $v0
    ctx->pc = 0x155e4cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x155e50: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x155e50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x155e54: 0x3e00008  jr          $ra
    ctx->pc = 0x155E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155E54u;
        // 0x155e58: 0x461023  subu        $v0, $v0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155E5Cu;
    // 0x155e5c: 0x0  nop
    ctx->pc = 0x155e5cu;
    // NOP
    ctx->pc = 0x155e60u;
}

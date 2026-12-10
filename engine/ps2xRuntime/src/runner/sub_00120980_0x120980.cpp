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

// Function: sub_00120980
// Address: 0x120980 - 0x120a60
void sub_00120980_0x120980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00120980_0x120980");
#endif

    switch (ctx->pc) {
        case 0x1209a4u: goto label_1209a4;
        case 0x1209d0u: goto label_1209d0;
        case 0x1209e0u: goto label_1209e0;
        case 0x120a00u: goto label_120a00;
        case 0x120a14u: goto label_120a14;
        case 0x120a28u: goto label_120a28;
        case 0x120a3cu: goto label_120a3c;
        case 0x120a50u: goto label_120a50;
        default: break;
    }

    ctx->pc = 0x120980u;

    // 0x120980: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x120980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x120984: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x120984u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x120988: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x120988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12098c: 0x2484a890  addiu       $a0, $a0, -0x5770
    ctx->pc = 0x12098cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944912));
    // 0x120990: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x120990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x120994: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x120994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x120998: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x120998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x12099c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x12099Cu;
    SET_GPR_U32(ctx, 31, 0x1209A4u);
    ctx->pc = 0x1209A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12099Cu;
    // 0x1209a0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x12099Cu, 0x1209A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1209A4u;
label_1209a4:
    // 0x1209a4: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x1209a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x1209a8: 0x3c04003e  lui         $a0, 0x3E
    ctx->pc = 0x1209a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)62 << 16));
    // 0x1209ac: 0x2463a890  addiu       $v1, $v1, -0x5770
    ctx->pc = 0x1209acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944912));
    // 0x1209b0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1209b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1209b4: 0xac43a894  sw          $v1, -0x576C($v0)
    ctx->pc = 0x1209b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3DA894u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DA894u, _value); } while (0);
    // 0x1209b8: 0x2484a510  addiu       $a0, $a0, -0x5AF0
    ctx->pc = 0x1209b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944016));
    // 0x1209bc: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1209bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1209c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1209c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1209c4: 0xac43a890  sw          $v1, -0x5770($v0)
    ctx->pc = 0x1209c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x3DA890u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DA890u, _value); } while (0);
    // 0x1209c8: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x1209C8u;
    SET_GPR_U32(ctx, 31, 0x1209D0u);
    ctx->pc = 0x1209CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1209C8u;
    // 0x1209cc: 0x24060380  addiu       $a2, $zero, 0x380 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1209C8u, 0x1209D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1209D0u;
label_1209d0:
    // 0x1209d0: 0x8f918110  lw          $s1, -0x7EF0($gp)
    ctx->pc = 0x1209d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934800)));
    // 0x1209d4: 0x3c10003c  lui         $s0, 0x3C
    ctx->pc = 0x1209d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    // 0x1209d8: 0x16200013  bnez        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1209D8u;
    {
        const bool branch_taken_0x1209d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1209DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1209D8u;
        // 0x1209dc: 0x26109d50  addiu       $s0, $s0, -0x62B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1209d8) {
            ctx->pc = 0x120A28u;
            goto label_120a28;
        }
    }
    ctx->pc = 0x1209E0u;
label_1209e0:
    // 0x1209e0: 0x3c10003c  lui         $s0, 0x3C
    ctx->pc = 0x1209e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)60 << 16));
    // 0x1209e4: 0x26109d80  addiu       $s0, $s0, -0x6280
    ctx->pc = 0x1209e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942080));
    // 0x1209e8: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1209E8u;
    {
        const bool branch_taken_0x1209e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1209ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1209E8u;
        // 0x1209ec: 0x8f918114  lw          $s1, -0x7EEC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1209e8) {
            ctx->pc = 0x120A20u;
            goto label_120a20;
        }
    }
    ctx->pc = 0x1209F0u;
    // 0x1209f0: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1209F0u;
    {
        const bool branch_taken_0x1209f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1209f0) {
            ctx->pc = 0x120A20u;
            goto label_120a20;
        }
    }
    ctx->pc = 0x1209F8u;
    // 0x1209f8: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1209F8u;
    {
        const bool branch_taken_0x1209f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1209f8) {
            ctx->pc = 0x120A20u;
            goto label_120a20;
        }
    }
    ctx->pc = 0x120A00u;
label_120a00:
    // 0x120a00: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x120a00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x120a04: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x120a04u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x120a08: 0x92060005  lbu         $a2, 0x5($s0)
    ctx->pc = 0x120a08u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x120a0c: 0xc0482dc  jal         func_120B70
    ctx->pc = 0x120A0Cu;
    SET_GPR_U32(ctx, 31, 0x120A14u);
    ctx->pc = 0x120A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120A0Cu;
    // 0x120a10: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120B70u, 0x120A0Cu, 0x120A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A14u;
label_120a14:
    // 0x120a14: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x120a14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x120a18: 0x1620fff9  bnez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x120A18u;
    {
        const bool branch_taken_0x120a18 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x120A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120A18u;
        // 0x120a1c: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120a18) {
            ctx->pc = 0x120A00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120a00;
        }
    }
    ctx->pc = 0x120A20u;
label_120a20:
    // 0x120a20: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x120A20u;
    {
        const bool branch_taken_0x120a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x120A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120A20u;
        // 0x120a24: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120a20) {
            ctx->pc = 0x120A50u;
            goto label_120a50;
        }
    }
    ctx->pc = 0x120A28u;
label_120a28:
    // 0x120a28: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x120a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x120a2c: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x120a2cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x120a30: 0x92060005  lbu         $a2, 0x5($s0)
    ctx->pc = 0x120a30u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x120a34: 0xc0482dc  jal         func_120B70
    ctx->pc = 0x120A34u;
    SET_GPR_U32(ctx, 31, 0x120A3Cu);
    ctx->pc = 0x120A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x120A34u;
    // 0x120a38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120B70u, 0x120A34u, 0x120A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x120A3Cu;
label_120a3c:
    // 0x120a3c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x120a3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x120a40: 0x1620fff9  bnez        $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x120A40u;
    {
        const bool branch_taken_0x120a40 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x120A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120A40u;
        // 0x120a44: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x120a40) {
            ctx->pc = 0x120A28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_120a28;
        }
    }
    ctx->pc = 0x120A48u;
    // 0x120a48: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x120A48u;
    {
        const bool branch_taken_0x120a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x120a48) {
            ctx->pc = 0x1209E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1209e0;
        }
    }
    ctx->pc = 0x120A50u;
label_120a50:
    // 0x120a50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x120a50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x120a54: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x120a54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x120a58: 0x3e00008  jr          $ra
    ctx->pc = 0x120A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x120A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x120A58u;
        // 0x120a5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x120A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x120A60u;
}

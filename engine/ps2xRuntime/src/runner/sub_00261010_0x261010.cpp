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

// Function: sub_00261010
// Address: 0x261010 - 0x261130
void sub_00261010_0x261010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00261010_0x261010");
#endif

    switch (ctx->pc) {
        case 0x261034u: goto label_261034;
        case 0x26103cu: goto label_26103c;
        case 0x261080u: goto label_261080;
        case 0x261090u: goto label_261090;
        case 0x261098u: goto label_261098;
        case 0x2610a0u: goto label_2610a0;
        case 0x2610d0u: goto label_2610d0;
        case 0x2610dcu: goto label_2610dc;
        case 0x2610f0u: goto label_2610f0;
        case 0x261114u: goto label_261114;
        default: break;
    }

    ctx->pc = 0x261010u;

    // 0x261010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x261010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x261014: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261014u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261018: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x261018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26101c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x26101cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x261020: 0x80421227  lb          $v0, 0x1227($v0)
    ctx->pc = 0x261020u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x391227u));
    // 0x261024: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x261024u;
    {
        const bool branch_taken_0x261024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x261028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261024u;
        // 0x261028: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261024) {
            ctx->pc = 0x261034u;
            goto label_261034;
        }
    }
    ctx->pc = 0x26102Cu;
    // 0x26102c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x26102Cu;
    {
        const bool branch_taken_0x26102c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26102Cu;
        // 0x261030: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26102c) {
            ctx->pc = 0x2610C0u;
            goto label_2610c0;
        }
    }
    ctx->pc = 0x261034u;
label_261034:
    // 0x261034: 0xc053e48  jal         func_14F920
    ctx->pc = 0x261034u;
    SET_GPR_U32(ctx, 31, 0x26103Cu);
    ctx->pc = 0x14F920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F920u, 0x261034u, 0x26103Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26103Cu;
label_26103c:
    // 0x26103c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x26103cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x261040: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x261040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x261044: 0xac431234  sw          $v1, 0x1234($v0)
    ctx->pc = 0x261044u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x391234u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x391234u, _value); } while (0);
    // 0x261048: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261048u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26104c: 0x804217b4  lb          $v0, 0x17B4($v0)
    ctx->pc = 0x26104cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B4u));
    // 0x261050: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x261050u;
    {
        const bool branch_taken_0x261050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x261050) {
            ctx->pc = 0x261090u;
            goto label_261090;
        }
    }
    ctx->pc = 0x261058u;
    // 0x261058: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261058u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26105c: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x26105cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x261060: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x261060u;
    {
        const bool branch_taken_0x261060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x261060) {
            ctx->pc = 0x261090u;
            goto label_261090;
        }
    }
    ctx->pc = 0x261068u;
    // 0x261068: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x26106c: 0x8042d1a7  lb          $v0, -0x2E59($v0)
    ctx->pc = 0x26106cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x56D1A7u));
    // 0x261070: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x261070u;
    {
        const bool branch_taken_0x261070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x261070) {
            ctx->pc = 0x261090u;
            goto label_261090;
        }
    }
    ctx->pc = 0x261078u;
    // 0x261078: 0xc04dac8  jal         func_136B20
    ctx->pc = 0x261078u;
    SET_GPR_U32(ctx, 31, 0x261080u);
    ctx->pc = 0x136B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136B20u, 0x261078u, 0x261080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261080u;
label_261080:
    // 0x261080: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x261080u;
    {
        const bool branch_taken_0x261080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x261080) {
            ctx->pc = 0x261098u;
            goto label_261098;
        }
    }
    ctx->pc = 0x261088u;
    // 0x261088: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x261088u;
    {
        const bool branch_taken_0x261088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261088u;
        // 0x26108c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261088) {
            ctx->pc = 0x2610C0u;
            goto label_2610c0;
        }
    }
    ctx->pc = 0x261090u;
label_261090:
    // 0x261090: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x261090u;
    {
        const bool branch_taken_0x261090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261090u;
        // 0x261094: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261090) {
            ctx->pc = 0x2610C0u;
            goto label_2610c0;
        }
    }
    ctx->pc = 0x261098u;
label_261098:
    // 0x261098: 0xc06ded8  jal         func_1B7B60
    ctx->pc = 0x261098u;
    SET_GPR_U32(ctx, 31, 0x2610A0u);
    ctx->pc = 0x1B7B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7B60u, 0x261098u, 0x2610A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2610A0u;
label_2610a0:
    // 0x2610a0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2610a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2610a4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2610a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2610a8: 0xa07017b6  sb          $s0, 0x17B6($v1)
    ctx->pc = 0x2610a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x5717B6u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B6u, _value); } while (0);
    // 0x2610ac: 0xa4401224  sh          $zero, 0x1224($v0)
    ctx->pc = 0x2610acu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x391224u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x391224u, _value); } while (0);
    // 0x2610b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2610b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2610b4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2610b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2610b8: 0xa04317b5  sb          $v1, 0x17B5($v0)
    ctx->pc = 0x2610b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5717B5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5717B5u, _value); } while (0);
    // 0x2610bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2610bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2610c0:
    // 0x2610c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2610c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2610c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2610c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2610c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2610C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2610CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610C8u;
        // 0x2610cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2610C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2610D0u;
label_2610d0:
    // 0x2610d0: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2610d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2610d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2610d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2610d8: 0x24a52200  addiu       $a1, $a1, 0x2200
    ctx->pc = 0x2610d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8704));
label_2610dc:
    // 0x2610dc: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x2610dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2610e0: 0x54830003  bnel        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2610E0u;
    {
        const bool branch_taken_0x2610e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2610e0) {
            ctx->pc = 0x2610E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2610E0u;
            // 0x2610e4: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2610F0u;
            goto label_2610f0;
        }
    }
    ctx->pc = 0x2610E8u;
    // 0x2610e8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2610E8u;
    {
        const bool branch_taken_0x2610e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2610e8) {
            ctx->pc = 0x261128u;
            goto label_261128;
        }
    }
    ctx->pc = 0x2610F0u;
label_2610f0:
    // 0x2610f0: 0x28430008  slti        $v1, $v0, 0x8
    ctx->pc = 0x2610f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2610f4: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2610F4u;
    {
        const bool branch_taken_0x2610f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2610F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2610F4u;
        // 0x2610f8: 0x24a50028  addiu       $a1, $a1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2610f4) {
            ctx->pc = 0x2610DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2610dc;
        }
    }
    ctx->pc = 0x2610FCu;
    // 0x2610fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2610fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261100: 0x9042235b  lbu         $v0, 0x235B($v0)
    ctx->pc = 0x261100u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57235Bu));
    // 0x261104: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x261104u;
    {
        const bool branch_taken_0x261104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x261104) {
            ctx->pc = 0x261114u;
            goto label_261114;
        }
    }
    ctx->pc = 0x26110Cu;
    // 0x26110c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x26110Cu;
    {
        const bool branch_taken_0x26110c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26110Cu;
        // 0x261110: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26110c) {
            ctx->pc = 0x261128u;
            goto label_261128;
        }
    }
    ctx->pc = 0x261114u;
label_261114:
    // 0x261114: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x261114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x261118: 0x9042235c  lbu         $v0, 0x235C($v0)
    ctx->pc = 0x261118u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57235Cu));
    // 0x26111c: 0x54440001  bnel        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x26111Cu;
    {
        const bool branch_taken_0x26111c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x26111c) {
            ctx->pc = 0x261120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26111Cu;
            // 0x261120: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261124u;
            goto label_261124;
        }
    }
    ctx->pc = 0x261124u;
label_261124:
    // 0x261124: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x261124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_261128:
    // 0x261128: 0x3e00008  jr          $ra
    ctx->pc = 0x261128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x261128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x261130u;
}

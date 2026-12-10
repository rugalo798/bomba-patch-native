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

// Function: sub_002036A0
// Address: 0x2036a0 - 0x2037b0
void sub_002036A0_0x2036a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002036A0_0x2036a0");
#endif

    switch (ctx->pc) {
        case 0x2036dcu: goto label_2036dc;
        case 0x2036e8u: goto label_2036e8;
        case 0x203734u: goto label_203734;
        case 0x203748u: goto label_203748;
        case 0x203774u: goto label_203774;
        default: break;
    }

    ctx->pc = 0x2036a0u;

    // 0x2036a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2036a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2036a4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x2036a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2036a8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2036a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2036ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2036acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2036b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2036b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2036b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2036b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2036b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2036b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2036bc: 0x8c5274ec  lw          $s2, 0x74EC($v0)
    ctx->pc = 0x2036bcu;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x5174ECu));
    // 0x2036c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2036c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2036c4: 0x12420029  beq         $s2, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2036C4u;
    {
        const bool branch_taken_0x2036c4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2036c4) {
            ctx->pc = 0x20376Cu;
            goto label_20376c;
        }
    }
    ctx->pc = 0x2036CCu;
    // 0x2036cc: 0x52400003  beql        $s2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2036CCu;
    {
        const bool branch_taken_0x2036cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2036cc) {
            ctx->pc = 0x2036D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2036CCu;
            // 0x2036d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2036DCu;
            goto label_2036dc;
        }
    }
    ctx->pc = 0x2036D4u;
    // 0x2036d4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2036D4u;
    {
        const bool branch_taken_0x2036d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2036d4) {
            ctx->pc = 0x203788u;
            goto label_203788;
        }
    }
    ctx->pc = 0x2036DCu;
label_2036dc:
    // 0x2036dc: 0x2a21000c  slti        $at, $s1, 0xC
    ctx->pc = 0x2036dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x2036e0: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x2036E0u;
    {
        const bool branch_taken_0x2036e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2036e0) {
            ctx->pc = 0x203768u;
            goto label_203768;
        }
    }
    ctx->pc = 0x2036E8u;
label_2036e8:
    // 0x2036e8: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x2036e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x2036ec: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2036ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2036f0: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x2036f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2036f4: 0x24637450  addiu       $v1, $v1, 0x7450
    ctx->pc = 0x2036f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29776));
    // 0x2036f8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2036f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2036fc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x2036fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x203700: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x203700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x203704: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x203704u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x203708: 0x10c20013  beq         $a2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x203708u;
    {
        const bool branch_taken_0x203708 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x20370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203708u;
        // 0x20370c: 0x24700004  addiu       $s0, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203708) {
            ctx->pc = 0x203758u;
            goto label_203758;
        }
    }
    ctx->pc = 0x203710u;
    // 0x203710: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203714: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x203714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x203718: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203718u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x20371c: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x20371cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x203720: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x203720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x203724: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x203724u;
    {
        const bool branch_taken_0x203724 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x203728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203724u;
        // 0x203728: 0x2473000c  addiu       $s3, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203724) {
            ctx->pc = 0x203740u;
            goto label_203740;
        }
    }
    ctx->pc = 0x20372Cu;
    // 0x20372c: 0xc0807d0  jal         func_201F40
    ctx->pc = 0x20372Cu;
    SET_GPR_U32(ctx, 31, 0x203734u);
    ctx->pc = 0x201F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201F40u, 0x20372Cu, 0x203734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203734u;
label_203734:
    // 0x203734: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x203734u;
    {
        const bool branch_taken_0x203734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203734) {
            ctx->pc = 0x203748u;
            goto label_203748;
        }
    }
    ctx->pc = 0x20373Cu;
    // 0x20373c: 0x0  nop
    ctx->pc = 0x20373cu;
    // NOP
label_203740:
    // 0x203740: 0xc080814  jal         func_202050
    ctx->pc = 0x203740u;
    SET_GPR_U32(ctx, 31, 0x203748u);
    ctx->pc = 0x202050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202050u, 0x203740u, 0x203748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203748u;
label_203748:
    // 0x203748: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x203748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x20374c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x20374cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x203750: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x203750u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x203754: 0x0  nop
    ctx->pc = 0x203754u;
    // NOP
label_203758:
    // 0x203758: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x203758u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x20375c: 0x2a22000c  slti        $v0, $s1, 0xC
    ctx->pc = 0x20375cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x203760: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x203760u;
    {
        const bool branch_taken_0x203760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x203760) {
            ctx->pc = 0x2036E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2036e8;
        }
    }
    ctx->pc = 0x203768u;
label_203768:
    // 0x203768: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x203768u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_20376c:
    // 0x20376c: 0xc08107c  jal         func_2041F0
    ctx->pc = 0x20376Cu;
    SET_GPR_U32(ctx, 31, 0x203774u);
    ctx->pc = 0x2041F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2041F0u, 0x20376Cu, 0x203774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203774u;
label_203774:
    // 0x203774: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x203774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x203778: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x20377c: 0xac607450  sw          $zero, 0x7450($v1)
    ctx->pc = 0x20377cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x517450u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517450u, _value); } while (0);
    // 0x203780: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x203780u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x203784: 0xac4074e4  sw          $zero, 0x74E4($v0)
    ctx->pc = 0x203784u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5174E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5174E4u, _value); } while (0);
label_203788:
    // 0x203788: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x203788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x20378c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20378cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203790: 0xac7274ec  sw          $s2, 0x74EC($v1)
    ctx->pc = 0x203790u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x5174ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5174ECu, _value); } while (0);
    // 0x203794: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x203794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x203798: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x203798u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20379c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20379cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2037a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2037a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2037a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2037a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2037a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2037A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2037ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2037A8u;
        // 0x2037ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2037A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2037B0u;
}

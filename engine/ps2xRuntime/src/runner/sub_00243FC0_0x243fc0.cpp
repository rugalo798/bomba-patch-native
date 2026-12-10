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

// Function: sub_00243FC0
// Address: 0x243fc0 - 0x2440c0
void sub_00243FC0_0x243fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00243FC0_0x243fc0");
#endif

    switch (ctx->pc) {
        case 0x244034u: goto label_244034;
        case 0x244050u: goto label_244050;
        case 0x244098u: goto label_244098;
        case 0x2440a0u: goto label_2440a0;
        case 0x2440b0u: goto label_2440b0;
        default: break;
    }

    ctx->pc = 0x243fc0u;

    // 0x243fc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x243fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x243fc4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x243fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x243fc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x243fc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x243fcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x243fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x243fd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x243fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x243fd4: 0x804217b5  lb          $v0, 0x17B5($v0)
    ctx->pc = 0x243fd4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x5717B5u));
    // 0x243fd8: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x243FD8u;
    {
        const bool branch_taken_0x243fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x243FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243FD8u;
        // 0x243fdc: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x243fd8) {
            ctx->pc = 0x244010u;
            goto label_244010;
        }
    }
    ctx->pc = 0x243FE0u;
    // 0x243fe0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x243fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x243fe4: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x243fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x243fe8: 0x804517b6  lb          $a1, 0x17B6($v0)
    ctx->pc = 0x243fe8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x5717B6u));
    // 0x243fec: 0x246399a0  addiu       $v1, $v1, -0x6660
    ctx->pc = 0x243fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941088));
    // 0x243ff0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x243ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x243ff4: 0x8f829e14  lw          $v0, -0x61EC($gp)
    ctx->pc = 0x243ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942228)));
    // 0x243ff8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x243ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x243ffc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x243ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x244000: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x244000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x244004: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x244004u;
    {
        const bool branch_taken_0x244004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x244004) {
            ctx->pc = 0x244010u;
            goto label_244010;
        }
    }
    ctx->pc = 0x24400Cu;
    // 0x24400c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24400cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_244010:
    // 0x244010: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x244010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x244014: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x244014u;
    {
        const bool branch_taken_0x244014 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x244014) {
            ctx->pc = 0x244034u;
            goto label_244034;
        }
    }
    ctx->pc = 0x24401Cu;
    // 0x24401c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x24401cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x244020: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x244020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x244024: 0x90421609  lbu         $v0, 0x1609($v0)
    ctx->pc = 0x244024u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571609u));
    // 0x244028: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x244028u;
    {
        const bool branch_taken_0x244028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x244028) {
            ctx->pc = 0x244098u;
            goto label_244098;
        }
    }
    ctx->pc = 0x244030u;
    // 0x244030: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x244030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_244034:
    // 0x244034: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x244034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x244038: 0x16040015  bne         $s0, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x244038u;
    {
        const bool branch_taken_0x244038 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        if (branch_taken_0x244038) {
            ctx->pc = 0x244090u;
            goto label_244090;
        }
    }
    ctx->pc = 0x244040u;
    // 0x244040: 0x8f839e14  lw          $v1, -0x61EC($gp)
    ctx->pc = 0x244040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942228)));
    // 0x244044: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x244044u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x244048: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x244048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24404c: 0x24a599a0  addiu       $a1, $a1, -0x6660
    ctx->pc = 0x24404cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941088));
label_244050:
    // 0x244050: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x244050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x244054: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x244054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x244058: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x244058u;
    {
        const bool branch_taken_0x244058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x244058) {
            ctx->pc = 0x244068u;
            goto label_244068;
        }
    }
    ctx->pc = 0x244060u;
    // 0x244060: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x244060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244064: 0x0  nop
    ctx->pc = 0x244064u;
    // NOP
label_244068:
    // 0x244068: 0x16040005  bne         $s0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x244068u;
    {
        const bool branch_taken_0x244068 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        if (branch_taken_0x244068) {
            ctx->pc = 0x244080u;
            goto label_244080;
        }
    }
    ctx->pc = 0x244070u;
    // 0x244070: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x244070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x244074: 0x28c20008  slti        $v0, $a2, 0x8
    ctx->pc = 0x244074u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x244078: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x244078u;
    {
        const bool branch_taken_0x244078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24407Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244078u;
        // 0x24407c: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244078) {
            ctx->pc = 0x244050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244050;
        }
    }
    ctx->pc = 0x244080u;
label_244080:
    // 0x244080: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x244080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x244084: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x244084u;
    {
        const bool branch_taken_0x244084 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x244084) {
            ctx->pc = 0x244090u;
            goto label_244090;
        }
    }
    ctx->pc = 0x24408Cu;
    // 0x24408c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x24408cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_244090:
    // 0x244090: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x244090u;
    {
        const bool branch_taken_0x244090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244090u;
        // 0x244094: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244090) {
            ctx->pc = 0x2440B0u;
            goto label_2440b0;
        }
    }
    ctx->pc = 0x244098u;
label_244098:
    // 0x244098: 0xc08d048  jal         func_234120
    ctx->pc = 0x244098u;
    SET_GPR_U32(ctx, 31, 0x2440A0u);
    ctx->pc = 0x234120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234120u, 0x244098u, 0x2440A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2440A0u;
label_2440a0:
    // 0x2440a0: 0x1040ffe4  beqz        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x2440A0u;
    {
        const bool branch_taken_0x2440a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2440a0) {
            ctx->pc = 0x244034u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244034;
        }
    }
    ctx->pc = 0x2440A8u;
    // 0x2440a8: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
    ctx->pc = 0x2440A8u;
    {
        const bool branch_taken_0x2440a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2440ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2440A8u;
        // 0x2440ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2440a8) {
            ctx->pc = 0x244034u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_244034;
        }
    }
    ctx->pc = 0x2440B0u;
label_2440b0:
    // 0x2440b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2440b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2440b4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2440b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2440b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2440B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2440BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2440B8u;
        // 0x2440bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2440B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2440C0u;
}

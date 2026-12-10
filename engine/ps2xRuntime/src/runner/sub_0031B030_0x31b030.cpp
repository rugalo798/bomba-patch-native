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

// Function: sub_0031B030
// Address: 0x31b030 - 0x31b0f0
void sub_0031B030_0x31b030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031B030_0x31b030");
#endif

    switch (ctx->pc) {
        case 0x31b054u: goto label_31b054;
        case 0x31b060u: goto label_31b060;
        case 0x31b0a4u: goto label_31b0a4;
        case 0x31b0b8u: goto label_31b0b8;
        case 0x31b0c4u: goto label_31b0c4;
        case 0x31b0ccu: goto label_31b0cc;
        default: break;
    }

    ctx->pc = 0x31b030u;

    // 0x31b030: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31b030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x31b034: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x31b034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x31b038: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31b038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31b03c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31b03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31b040: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x31b040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x31b044: 0x8c920040  lw          $s2, 0x40($a0)
    ctx->pc = 0x31b044u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x31b048: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31b048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b04c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31B04Cu;
    SET_GPR_U32(ctx, 31, 0x31B054u);
    ctx->pc = 0x31B050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B04Cu;
    // 0x31b050: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31B04Cu, 0x31B054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B054u;
label_31b054:
    // 0x31b054: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31b054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b058: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x31B058u;
    SET_GPR_U32(ctx, 31, 0x31B060u);
    ctx->pc = 0x31B05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B058u;
    // 0x31b05c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x31B058u, 0x31B060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B060u;
label_31b060:
    // 0x31b060: 0x2221825  or          $v1, $s1, $v0
    ctx->pc = 0x31b060u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x31b064: 0x92420008  lbu         $v0, 0x8($s2)
    ctx->pc = 0x31b064u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x31b068: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x31b068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x31b06c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x31b06cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x31b070: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x31b070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x31b074: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x31B074u;
    {
        const bool branch_taken_0x31b074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31b074) {
            ctx->pc = 0x31B078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31B074u;
            // 0x31b078: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31B0D0u;
            goto label_31b0d0;
        }
    }
    ctx->pc = 0x31B07Cu;
    // 0x31b07c: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x31B07Cu;
    {
        const bool branch_taken_0x31b07c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x31b07c) {
            ctx->pc = 0x31B0C4u;
            goto label_31b0c4;
        }
    }
    ctx->pc = 0x31B084u;
    // 0x31b084: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x31b084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x31b088: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x31b088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x31b08c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x31b08cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x31b090: 0x24a5a160  addiu       $a1, $a1, -0x5EA0
    ctx->pc = 0x31b090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943072));
    // 0x31b094: 0x34440024  ori         $a0, $v0, 0x24
    ctx->pc = 0x31b094u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36);
    // 0x31b098: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x31b098u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31b09c: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x31B09Cu;
    SET_GPR_U32(ctx, 31, 0x31B0A4u);
    ctx->pc = 0x31B0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B09Cu;
    // 0x31b0a0: 0x24e76800  addiu       $a3, $a3, 0x6800 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x31B09Cu, 0x31B0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B0A4u;
label_31b0a4:
    // 0x31b0a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31b0a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b0a8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x31b0a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x31b0ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31b0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b0b0: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x31B0B0u;
    SET_GPR_U32(ctx, 31, 0x31B0B8u);
    ctx->pc = 0x31B0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B0B0u;
    // 0x31b0b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x31B0B0u, 0x31B0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B0B8u;
label_31b0b8:
    // 0x31b0b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31b0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31b0bc: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x31B0BCu;
    SET_GPR_U32(ctx, 31, 0x31B0C4u);
    ctx->pc = 0x31B0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B0BCu;
    // 0x31b0c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x31B0BCu, 0x31B0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B0C4u;
label_31b0c4:
    // 0x31b0c4: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x31B0C4u;
    SET_GPR_U32(ctx, 31, 0x31B0CCu);
    ctx->pc = 0x31B0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31B0C4u;
    // 0x31b0c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x31B0C4u, 0x31B0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31B0CCu;
label_31b0cc:
    // 0x31b0cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31b0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31b0d0:
    // 0x31b0d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x31b0d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31b0d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31b0d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31b0d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31b0d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31b0dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x31b0dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31b0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x31B0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31B0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31B0E0u;
        // 0x31b0e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31B0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31B0E8u;
    // 0x31b0e8: 0x0  nop
    ctx->pc = 0x31b0e8u;
    // NOP
    // 0x31b0ec: 0x0  nop
    ctx->pc = 0x31b0ecu;
    // NOP
    ctx->pc = 0x31b0f0u;
}

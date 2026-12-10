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

// Function: sub_0025AFF0
// Address: 0x25aff0 - 0x25b0a0
void sub_0025AFF0_0x25aff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025AFF0_0x25aff0");
#endif

    switch (ctx->pc) {
        case 0x25b024u: goto label_25b024;
        case 0x25b04cu: goto label_25b04c;
        case 0x25b064u: goto label_25b064;
        case 0x25b078u: goto label_25b078;
        default: break;
    }

    ctx->pc = 0x25aff0u;

    // 0x25aff0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25aff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25aff4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x25aff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x25aff8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25aff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25affc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25affcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25b000: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25b000u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b004: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25b004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25b008: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x25b008u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b00c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25b00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25b010: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25b010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b014: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x25B014u;
    {
        const bool branch_taken_0x25b014 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B014u;
        // 0x25b018: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b014) {
            ctx->pc = 0x25B078u;
            goto label_25b078;
        }
    }
    ctx->pc = 0x25B01Cu;
    // 0x25b01c: 0xc09319c  jal         func_24C670
    ctx->pc = 0x25B01Cu;
    SET_GPR_U32(ctx, 31, 0x25B024u);
    ctx->pc = 0x25B020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B01Cu;
    // 0x25b020: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C670u, 0x25B01Cu, 0x25B024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B024u;
label_25b024:
    // 0x25b024: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25b024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b028: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25b028u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25b02c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b030: 0x24a5b490  addiu       $a1, $a1, -0x4B70
    ctx->pc = 0x25b030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947984));
    // 0x25b034: 0xac53ce10  sw          $s3, -0x31F0($v0)
    ctx->pc = 0x25b034u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x56CE10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE10u, _value); } while (0);
    // 0x25b038: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b03c: 0xac52ce14  sw          $s2, -0x31EC($v0)
    ctx->pc = 0x25b03cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x56CE14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE14u, _value); } while (0);
    // 0x25b040: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b044: 0xc06d274  jal         func_1B49D0
    ctx->pc = 0x25B044u;
    SET_GPR_U32(ctx, 31, 0x25B04Cu);
    ctx->pc = 0x25B048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B044u;
    // 0x25b048: 0xac40ce1c  sw          $zero, -0x31E4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294954524), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B49D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B49D0u, 0x25B044u, 0x25B04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B04Cu;
label_25b04c:
    // 0x25b04c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25b04cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25b050: 0x8c52ce1c  lw          $s2, -0x31E4($v0)
    ctx->pc = 0x25b050u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x56CE1Cu));
    // 0x25b054: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x25B054u;
    {
        const bool branch_taken_0x25b054 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b054) {
            ctx->pc = 0x25B078u;
            goto label_25b078;
        }
    }
    ctx->pc = 0x25B05Cu;
    // 0x25b05c: 0xc096d6c  jal         func_25B5B0
    ctx->pc = 0x25B05Cu;
    SET_GPR_U32(ctx, 31, 0x25B064u);
    ctx->pc = 0x25B060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B05Cu;
    // 0x25b060: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B5B0u, 0x25B05Cu, 0x25B064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B064u;
label_25b064:
    // 0x25b064: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x25B064u;
    {
        const bool branch_taken_0x25b064 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B064u;
        // 0x25b068: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b064) {
            ctx->pc = 0x25B078u;
            goto label_25b078;
        }
    }
    ctx->pc = 0x25B06Cu;
    // 0x25b06c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x25b06cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x25b070: 0xc0931a4  jal         func_24C690
    ctx->pc = 0x25B070u;
    SET_GPR_U32(ctx, 31, 0x25B078u);
    ctx->pc = 0x25B074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B070u;
    // 0x25b074: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C690u, 0x25B070u, 0x25B078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B078u;
label_25b078:
    // 0x25b078: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25b078u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b07c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x25b07cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25b080: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25b080u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25b084: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25b084u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25b088: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25b088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b08c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25b08cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b090: 0x3e00008  jr          $ra
    ctx->pc = 0x25B090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B090u;
        // 0x25b094: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B098u;
    // 0x25b098: 0x0  nop
    ctx->pc = 0x25b098u;
    // NOP
    // 0x25b09c: 0x0  nop
    ctx->pc = 0x25b09cu;
    // NOP
    ctx->pc = 0x25b0a0u;
}

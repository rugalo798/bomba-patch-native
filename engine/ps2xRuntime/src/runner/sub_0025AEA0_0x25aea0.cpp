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

// Function: sub_0025AEA0
// Address: 0x25aea0 - 0x25af50
void sub_0025AEA0_0x25aea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025AEA0_0x25aea0");
#endif

    switch (ctx->pc) {
        case 0x25aedcu: goto label_25aedc;
        case 0x25af04u: goto label_25af04;
        case 0x25af28u: goto label_25af28;
        default: break;
    }

    ctx->pc = 0x25aea0u;

    // 0x25aea0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25aea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25aea4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x25aea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x25aea8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25aea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25aeac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25aeacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25aeb0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x25aeb0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25aeb4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25aeb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25aeb8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x25aeb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25aebc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25aebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25aec0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x25aec0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25aec4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25aec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25aec8: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x25aec8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25aecc: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x25AECCu;
    {
        const bool branch_taken_0x25aecc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AECCu;
        // 0x25aed0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25aecc) {
            ctx->pc = 0x25AF2Cu;
            goto label_25af2c;
        }
    }
    ctx->pc = 0x25AED4u;
    // 0x25aed4: 0xc09319c  jal         func_24C670
    ctx->pc = 0x25AED4u;
    SET_GPR_U32(ctx, 31, 0x25AEDCu);
    ctx->pc = 0x25AED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AED4u;
    // 0x25aed8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C670u, 0x25AED4u, 0x25AEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AEDCu;
label_25aedc:
    // 0x25aedc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25aedcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25aee0: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25aee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25aee4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25aee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25aee8: 0x24a5b490  addiu       $a1, $a1, -0x4B70
    ctx->pc = 0x25aee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947984));
    // 0x25aeec: 0xac54ce10  sw          $s4, -0x31F0($v0)
    ctx->pc = 0x25aeecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x56CE10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE10u, _value); } while (0);
    // 0x25aef0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25aef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25aef4: 0xac53ce14  sw          $s3, -0x31EC($v0)
    ctx->pc = 0x25aef4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x56CE14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE14u, _value); } while (0);
    // 0x25aef8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25aef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25aefc: 0xc06d274  jal         func_1B49D0
    ctx->pc = 0x25AEFCu;
    SET_GPR_U32(ctx, 31, 0x25AF04u);
    ctx->pc = 0x25AF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AEFCu;
    // 0x25af00: 0xac40ce1c  sw          $zero, -0x31E4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294954524), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B49D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B49D0u, 0x25AEFCu, 0x25AF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AF04u;
label_25af04:
    // 0x25af04: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25af04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25af08: 0x8c42ce1c  lw          $v0, -0x31E4($v0)
    ctx->pc = 0x25af08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CE1Cu));
    // 0x25af0c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25AF0Cu;
    {
        const bool branch_taken_0x25af0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25af0c) {
            ctx->pc = 0x25AF2Cu;
            goto label_25af2c;
        }
    }
    ctx->pc = 0x25AF14u;
    // 0x25af14: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x25af14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x25af18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25af18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25af1c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x25af1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25af20: 0xc096dec  jal         func_25B7B0
    ctx->pc = 0x25AF20u;
    SET_GPR_U32(ctx, 31, 0x25AF28u);
    ctx->pc = 0x25AF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AF20u;
    // 0x25af24: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B7B0u, 0x25AF20u, 0x25AF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AF28u;
label_25af28:
    // 0x25af28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25af28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25af2c:
    // 0x25af2c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25af2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25af30: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x25af30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25af34: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25af34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25af38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25af38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25af3c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25af3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25af40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25af40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25af44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25af44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25af48: 0x3e00008  jr          $ra
    ctx->pc = 0x25AF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AF48u;
        // 0x25af4c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AF50u;
}

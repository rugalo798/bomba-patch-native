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

// Function: sub_0025AF50
// Address: 0x25af50 - 0x25aff0
void sub_0025AF50_0x25af50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025AF50_0x25af50");
#endif

    switch (ctx->pc) {
        case 0x25af7cu: goto label_25af7c;
        case 0x25af9cu: goto label_25af9c;
        case 0x25afb4u: goto label_25afb4;
        case 0x25afc8u: goto label_25afc8;
        default: break;
    }

    ctx->pc = 0x25af50u;

    // 0x25af50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25af50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25af54: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25af54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25af58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25af58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25af5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25af5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25af60: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25af60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25af64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25af64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25af68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25af68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25af6c: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x25AF6Cu;
    {
        const bool branch_taken_0x25af6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AF6Cu;
        // 0x25af70: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25af6c) {
            ctx->pc = 0x25AFC8u;
            goto label_25afc8;
        }
    }
    ctx->pc = 0x25AF74u;
    // 0x25af74: 0xc09319c  jal         func_24C670
    ctx->pc = 0x25AF74u;
    SET_GPR_U32(ctx, 31, 0x25AF7Cu);
    ctx->pc = 0x25AF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AF74u;
    // 0x25af78: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C670u, 0x25AF74u, 0x25AF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AF7Cu;
label_25af7c:
    // 0x25af7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25af7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25af80: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25af80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25af84: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25af84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25af88: 0x24a5b410  addiu       $a1, $a1, -0x4BF0
    ctx->pc = 0x25af88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947856));
    // 0x25af8c: 0xac51ce18  sw          $s1, -0x31E8($v0)
    ctx->pc = 0x25af8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x56CE18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE18u, _value); } while (0);
    // 0x25af90: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25af90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25af94: 0xc06d274  jal         func_1B49D0
    ctx->pc = 0x25AF94u;
    SET_GPR_U32(ctx, 31, 0x25AF9Cu);
    ctx->pc = 0x25AF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AF94u;
    // 0x25af98: 0xac40ce1c  sw          $zero, -0x31E4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294954524), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B49D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B49D0u, 0x25AF94u, 0x25AF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AF9Cu;
label_25af9c:
    // 0x25af9c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25af9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25afa0: 0x8c51ce1c  lw          $s1, -0x31E4($v0)
    ctx->pc = 0x25afa0u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x56CE1Cu));
    // 0x25afa4: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25AFA4u;
    {
        const bool branch_taken_0x25afa4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x25afa4) {
            ctx->pc = 0x25AFC8u;
            goto label_25afc8;
        }
    }
    ctx->pc = 0x25AFACu;
    // 0x25afac: 0xc096d6c  jal         func_25B5B0
    ctx->pc = 0x25AFACu;
    SET_GPR_U32(ctx, 31, 0x25AFB4u);
    ctx->pc = 0x25AFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AFACu;
    // 0x25afb0: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B5B0u, 0x25AFACu, 0x25AFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AFB4u;
label_25afb4:
    // 0x25afb4: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25AFB4u;
    {
        const bool branch_taken_0x25afb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AFB4u;
        // 0x25afb8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25afb4) {
            ctx->pc = 0x25AFC8u;
            goto label_25afc8;
        }
    }
    ctx->pc = 0x25AFBCu;
    // 0x25afbc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x25afbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25afc0: 0xc0931a4  jal         func_24C690
    ctx->pc = 0x25AFC0u;
    SET_GPR_U32(ctx, 31, 0x25AFC8u);
    ctx->pc = 0x25AFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AFC0u;
    // 0x25afc4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C690u, 0x25AFC0u, 0x25AFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AFC8u;
label_25afc8:
    // 0x25afc8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25afc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25afcc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25afccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25afd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25afd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25afd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25afd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25afd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25afd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25afdc: 0x3e00008  jr          $ra
    ctx->pc = 0x25AFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AFDCu;
        // 0x25afe0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AFE4u;
    // 0x25afe4: 0x0  nop
    ctx->pc = 0x25afe4u;
    // NOP
    // 0x25afe8: 0x0  nop
    ctx->pc = 0x25afe8u;
    // NOP
    // 0x25afec: 0x0  nop
    ctx->pc = 0x25afecu;
    // NOP
    ctx->pc = 0x25aff0u;
}

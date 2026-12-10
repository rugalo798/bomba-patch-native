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

// Function: sub_0028EAC0
// Address: 0x28eac0 - 0x28eb80
void sub_0028EAC0_0x28eac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028EAC0_0x28eac0");
#endif

    switch (ctx->pc) {
        case 0x28eb00u: goto label_28eb00;
        case 0x28eb40u: goto label_28eb40;
        case 0x28eb5cu: goto label_28eb5c;
        default: break;
    }

    ctx->pc = 0x28eac0u;

    // 0x28eac0: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x28eac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x28eac4: 0x441823  subu        $v1, $v0, $a0
    ctx->pc = 0x28eac4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x28eac8: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28eac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x28eacc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x28eaccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x28ead0: 0x24422940  addiu       $v0, $v0, 0x2940
    ctx->pc = 0x28ead0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10560));
    // 0x28ead4: 0x3e00008  jr          $ra
    ctx->pc = 0x28EAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28EAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EAD4u;
        // 0x28ead8: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28EADCu;
    // 0x28eadc: 0x0  nop
    ctx->pc = 0x28eadcu;
    // NOP
    // 0x28eae0: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x28eae0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x28eae4: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x28eae4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28eae8: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28eae8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x28eaec: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x28eaecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x28eaf0: 0x24632944  addiu       $v1, $v1, 0x2944
    ctx->pc = 0x28eaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10564));
    // 0x28eaf4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x28eaf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28eaf8: 0x3e00008  jr          $ra
    ctx->pc = 0x28EAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EAF8u;
        // 0x28eafc: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28EB00u;
label_28eb00:
    // 0x28eb00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x28eb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x28eb04: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28eb04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x28eb08: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x28eb08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x28eb0c: 0x24422940  addiu       $v0, $v0, 0x2940
    ctx->pc = 0x28eb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10560));
    // 0x28eb10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28eb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x28eb14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28eb14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28eb18: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x28eb18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28eb1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28eb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28eb20: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x28eb20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x28eb24: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28eb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x28eb28: 0x721823  subu        $v1, $v1, $s2
    ctx->pc = 0x28eb28u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x28eb2c: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x28eb2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x28eb30: 0x38880  sll         $s1, $v1, 2
    ctx->pc = 0x28eb30u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x28eb34: 0x518021  addu        $s0, $v0, $s1
    ctx->pc = 0x28eb34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x28eb38: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x28EB38u;
    SET_GPR_U32(ctx, 31, 0x28EB40u);
    ctx->pc = 0x28EB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EB38u;
    // 0x28eb3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x28EB38u, 0x28EB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EB40u;
label_28eb40:
    // 0x28eb40: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28eb40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x28eb44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28eb44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28eb48: 0x24422944  addiu       $v0, $v0, 0x2944
    ctx->pc = 0x28eb48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10564));
    // 0x28eb4c: 0x26440018  addiu       $a0, $s2, 0x18
    ctx->pc = 0x28eb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x28eb50: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x28eb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x28eb54: 0xc0683a4  jal         func_1A0E90
    ctx->pc = 0x28EB54u;
    SET_GPR_U32(ctx, 31, 0x28EB5Cu);
    ctx->pc = 0x28EB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EB54u;
    // 0x28eb58: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0E90u, 0x28EB54u, 0x28EB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EB5Cu;
label_28eb5c:
    // 0x28eb5c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x28eb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x28eb60: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x28eb60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28eb64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28eb64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28eb68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28eb68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28eb6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28eb6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28eb70: 0x3e00008  jr          $ra
    ctx->pc = 0x28EB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28EB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EB70u;
        // 0x28eb74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28EB78u;
    // 0x28eb78: 0x0  nop
    ctx->pc = 0x28eb78u;
    // NOP
    // 0x28eb7c: 0x0  nop
    ctx->pc = 0x28eb7cu;
    // NOP
    ctx->pc = 0x28eb80u;
}
